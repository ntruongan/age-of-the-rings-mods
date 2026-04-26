//-------------------------------------------------------------------------------------------------
// Scenario Name:		Capital Assault - Freeform
// Scenario Description:	This is a freeform game of the Capital Assault mode
// Game Type:			Capital Assault
// Win Conditions:		Player must conquer the capital of each opposing team member
// Unavailable Territories:	None
// # of Players:		2-6
//-------------------------------------------------------------------------------------------------

LivingWorldCampaign WOTRAngmarCampaign

	IsEvilCampaign = No
	
	;////////////// RTS Settings /////////////
	#include "..\Common\LivingWorldDefaultRTSSettings.inc"

	Scenario
		DisplayName 		= LWScenario:WOTRScenarioAngmarCampaign
		DisplayDescription 	= LWScenario:WOTRScenarioAngmarCampaignDescription
		DisplayGameType 	= LWScenario:WOTRGameTypeCampaign
		DisplayObjectives 	= LWScenario:WOTRObjectivesCampaign
		DisplayFiction 		= LWScenario:WOTRScenarioFiction001
		DisplayVictoriousText	= LWScenario:WOTRCapitalAssaultWin001
		DisplayDefeatedText	= LWScenario:WOTRCapitalAssaultLose001

		RegionCampaign = AngmarCampaign

		MinPlayers = 2
		MaxPlayers = 2
		
		DisabledFactions = FactionArnor FactionRohan FactionDwarves FactionElves FactionMirkwood FactionIsengard FactionWild FactionMordor FactionAngmar		
		DefaultStartSpots = Coldfells Angmar
		
		HistoricalScenario = Yes
		
		PlayerDefeatCondition
			Teams = 1 2
			LoseIfCapitalLost = No
			NumControlledRegionsLessOrEqualTo = 0
		End
		
		TeamDefeatCondition
			Teams = 1 2
			NumControlledRegionsLessOrEqualTo = 0
		End
		
		StartingRestriction
		    Factions = FactionGuldur
		    Regions = Coldfells
		    Teams = 1 2
		End

		StartingRestriction
		    Factions = FactionMen
		    Regions = Angmar
		    Teams = 1 2
		End

			OwnershipSet 
                    Regions = Coldfells
                    StartRegion = Coldfells           		
					
                    SpawnArmies
                        Armies = WotREvilArmy1
                        Region = Coldfells
                    End					
           	End

			OwnershipSet 
                    Regions = Angmar Gundabad Rhudaur Weathertop North_Downs Cardolan Carn_Dum Barrow_Downs Fornost Mount_Gram
                    StartRegion = Angmar						
           	End			
		
	End
	
	
	;//////////////////////////////////////////////////
	Act One
	;//////////////////////////////////////////////////

	//-------------------------------------------------------------------------------------------------
	// Good
	//-------------------------------------------------------------------------------------------------
	
	//-------------------------------------------------------------------------------------------------
	// Evil
	//-------------------------------------------------------------------------------------------------
	SpawnArmy
		ScriptingName = WotREvilArmy1
		SpawnForTemplates = PlayerGuldur
		PlayerArmy = WotREvilArmy1
		HeroTemplateName = WotREvilArmy1		
		Icon = GuldurArmyIcon
		Banner = BannerGuldur
	End	
	
	End

End