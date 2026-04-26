//-------------------------------------------------------------------------------------------------
// This file is meant to be included for those campaigns that share a common region list.
//-------------------------------------------------------------------------------------------------

//-------------------------------------------------------------------------------------------------
// Territory definitions
//-------------------------------------------------------------------------------------------------

;////////////////////////////
;// Coldfells
;////////////////////////////
Region Coldfells
	DisplayName				= LW:DisplayNameColdfells
	ConqueredNotice			= APT:LivingWorldRegionTakenNotice
	MapName					= "map wor coldfells"
	SkirmishStillImage		= WOR_MistyMountains
	SkirmishMusicTrack		= BaEvil13
	SubObject				= COLDFELLS
	RegionPortrait			= MPColdfells

	;ResourceBonus			= 0
	;LegendaryBonus			= 0
	;AttackBonus			= 0
	;DefenseBonus			= 0
	;ExperienceBonus		= 0
	;FertileTerritoryBonus 		= AOTR_FERTILE_TERRITORY_BONUS

	ConnectsTo				=
        Connection
			Region = Angmar
		End

	CustomCenterPoint		= Yes
	CenterPoint				= X:-635 Y:1300
	HeroArmySpot			= X:-760 Y:1330
	GarrisonArmySpot		= X:-675 Y:1310

    CPLimit					= 1000
    AllyCPLimit				= 500
End

;////////////////////////////
;// Mission I: Angmar
;////////////////////////////
Region Angmar
	DisplayName				= LW:DisplayNameAngmarCampaign1
	ConqueredNotice			= APT:LivingWorldRegionTakenNotice
	MapName					= "map ang angmar"
	SkirmishStillImage		= CampaignAngmar_Angmar_LoadScreen
	SkirmishMusicTrack		= R_BbEvil108
	SubObject				= ANGMAR
	RegionPortrait			= MPAngmar

;	ArmyBonus				= 0
;	ResourceBonus			= 0
;	LegendaryBonus			= 5
;	AttackBonus				= 0
;	DefenseBonus			= 0
;	ExperienceBonus			= 5
;	FertileTerritoryBonus 	= AOTR_FERTILE_TERRITORY_BONUS

	ConnectsTo			=
		Connection
			Region		= Gundabad
		End

	CustomCenterPoint		= Yes
	CenterPoint				= X:-670 Y:1530
	HeroArmySpot			= X:-735 Y:1560
	GarrisonArmySpot		= X:-730 Y:1530

	CPLimit				= 1000
	AllyCPLimit			= 500
	
	CreateAutoFort				= Yes
End

;////////////////////////////
;// Mission II: Gundabad
;////////////////////////////
Region Gundabad
	DisplayName				= LW:DisplayNameAngmarCampaign2
	ConqueredNotice			= APT:LivingWorldRegionTakenNotice
	MapName					= "map ang gundabad"
	SkirmishStillImage		= CampaignAngmar_Gundabad_LoadScreen
	SkirmishMusicTrack		= R_BbEvil105
	SubObject				= MOUNT_GUNDABAD
	RegionPortrait			= MPGundabad

	ConnectsTo			=
		Connection
			Region		= Rhudaur
		End			

	CustomCenterPoint		= Yes
	CenterPoint				= X:-540 Y:1575
	HeroArmySpot			= X:-680 Y:1617
	GarrisonArmySpot		= X:-562 Y:1590	

	CPLimit				= 1000
	AllyCPLimit			= 500
	
	CreateAutoFort				= Yes
End

;////////////////////////////
;// Mission III: Rhudaur
;////////////////////////////
Region Rhudaur
	DisplayName				= LW:DisplayNameAngmarCampaign3
	ConqueredNotice			= APT:LivingWorldRegionTakenNotice
	MapName					= "map ang rhudaur"
	SkirmishStillImage		= CampaignAngmar_Rhudaur_LoadScreen
	SkirmishMusicTrack		= SX_BFME2_Ba1Goblin02
	SubObject				= RHUDAUR
	RegionPortrait			= MPRhudaur

	ConnectsTo			=
		Connection
			Region		= Weathertop
		End			

	CustomCenterPoint		= Yes
	CenterPoint				= X:-810 Y:1190
	HeroArmySpot			= X:-925 Y:1125
	GarrisonArmySpot		= X:-855 Y:1140

	CPLimit				= 1000
	AllyCPLimit			= 500
	
	CreateAutoFort				= Yes
End

;////////////////////////////
;// Mission IV: Weathertop
;////////////////////////////
Region Weathertop
	DisplayName				= LW:DisplayNameAngmarCampaign4
	ConqueredNotice			= APT:LivingWorldRegionTakenNotice
	MapName					= "map ang amon sul"
	SkirmishStillImage		= CampaignAngmar_AmonSul_LoadScreen
	SkirmishMusicTrack		= SX_BFME2_Ba1Goblin01
	SubObject				= WEATHERTOP
	RegionPortrait			= MPAmonSulLA

	ConnectsTo			=
		Connection
			Region		= North_Downs
		End			

	CustomCenterPoint		= Yes
	CenterPoint				= X:-990 Y:1010
	HeroArmySpot			= X:-1080 Y:1060
	GarrisonArmySpot		= X:-1000 Y:1060

	CPLimit				= 1000
	AllyCPLimit			= 500
	
	CreateAutoFort				= Yes
End

;////////////////////////////
;// Mission V: North Downs
;////////////////////////////
Region North_Downs
	DisplayName				= LW:DisplayNameAngmarCampaign5
	ConqueredNotice			= APT:LivingWorldRegionTakenNotice
	MapName					= "map ang dark eye"
	SkirmishStillImage		= CampaignAngmar_Eye_LoadScreen
	SkirmishMusicTrack		= R_BbEvil105
	SubObject				= NORTH_DOWNS
	RegionPortrait			= MPNorthDowns

;	ArmyBonus				= 0
;	ResourceBonus			= 0
;	LegendaryBonus			= 0
;	AttackBonus				= 0
;	DefenseBonus			= 0
;	ExperienceBonus			= 0
;	FertileTerritoryBonus 	= AOTR_FERTILE_TERRITORY_BONUS

	ConnectsTo			=
		Connection
			Region		= Cardolan
		End

	CustomCenterPoint		= Yes
	CenterPoint				= X:-1120 Y:1410
	HeroArmySpot			= X:-1200 Y:1400
	GarrisonArmySpot		= X:-1140 Y:1400

	CPLimit					= 1000
	AllyCPLimit				= 500

	CreateAutoFort				= Yes
End

;////////////////////////////
;// Mission VI: Cardolan
;////////////////////////////
Region Cardolan
	DisplayName				= LW:DisplayNameAngmarCampaign6
	ConqueredNotice			= APT:LivingWorldRegionTakenNotice
	MapName					= "map ang barrow downs"
	SkirmishStillImage		= CampaignAngmar_Barrows_LoadScreen
	SkirmishMusicTrack		= SX-EvilExplore1
	SubObject				= CARDOLAN
	RegionPortrait			= MPCardolan

	ConnectsTo			=
		Connection
			Region		= Carn_Dum
		End			

	CustomCenterPoint		= Yes
	CenterPoint				= X:-1100 Y:795
	HeroArmySpot			= X:-1060 Y:850
	GarrisonArmySpot		= X:-1055 Y:820

	CPLimit				= 1000
	AllyCPLimit			= 500
	
	CreateAutoFort				= Yes
End

;////////////////////////////
;// Mission VII: Carn Dum
;////////////////////////////
Region Carn_Dum
	DisplayName				= LW:DisplayNameAngmarCampaign7
	ConqueredNotice			= APT:LivingWorldRegionTakenNotice
	MapName					= "map ang carn dum"
	SkirmishStillImage		= CampaignAngmar_CarnDum_LoadScreen
	SkirmishMusicTrack		= R_BbEvil108
	SubObject				= CARN_DUM
	RegionPortrait			= MPCarnDum

	ConnectsTo			=
		Connection
			Region		= Barrow_Downs
		End

	CustomCenterPoint		= Yes
	CenterPoint				= X:-860 Y:1620
	HeroArmySpot			= X:-860 Y:1590
		GarrisonArmySpot		= X:-820 Y:1620

	CPLimit				= 1000
	AllyCPLimit			= 500

	CreateAutoFort				= Yes
End

;////////////////////////////
;// Mission VIII: Barrow Downs
;////////////////////////////
Region Barrow_Downs
	DisplayName				= LW:DisplayNameAngmarCampaign8
	ConqueredNotice			= APT:LivingWorldRegionTakenNotice
	MapName					= "map ang barrow wights"
	SkirmishStillImage		= CampaignAngmar_Wights_LoadScreen
	SkirmishMusicTrack		= SX_BFME2_Ba1Goblin02
	SubObject				= BARROW_DOWNS
	RegionPortrait			= MPBarrowDowns

	ConnectsTo			=
		Connection
			Region		= Fornost
		End

	CustomCenterPoint		= Yes
	CenterPoint				= X:-1230 Y:940
	HeroArmySpot			= X:-1175 Y:990
	GarrisonArmySpot		= X:-1180 Y:955

	CPLimit				= 1000
	AllyCPLimit			= 500
	
	CreateAutoFort				= Yes	
End

;////////////////////////////
;// Mission IX: Fornost
;////////////////////////////
Region Fornost
	DisplayName				= LW:DisplayNameAngmarCampaign9
	ConqueredNotice			= APT:LivingWorldRegionTakenNotice
	MapName					= "map ang fornost"
	SkirmishStillImage		= CampaignAngmar_Fornost_LoadScreen
	SkirmishMusicTrack		= SX_BFME2_Ba1Goblin02
	SubObject				= FORNOST
	RegionPortrait			= MPFornostLA

	ConnectsTo			=
		Connection
			Region		= Mount_Gram
		End

	CustomCenterPoint		= Yes
	CenterPoint				= X:-1240 Y:1250
	HeroArmySpot			= X:-1240 Y:1260
	GarrisonArmySpot		= X:-1250 Y:1260

	CPLimit				= 1000
	AllyCPLimit			= 500
	
	CreateAutoFort				= Yes	
End

;////////////////////////////
;// Mission X: Epilogue
;////////////////////////////
Region Mount_Gram
	DisplayName				= LW:DisplayNameAngmarCampaign10
	ConqueredNotice			= APT:LivingWorldRegionTakenNotice
	MapName					= "map ang bonus"
	SkirmishStillImage		= CampaignAngmar_Bonus_LoadScreen
	SkirmishMusicTrack		= SX_BFME2_Ex1Good01
	SubObject				= MOUNT_GRAM
	RegionPortrait			= MPMountGram

	CustomCenterPoint		= Yes
	CenterPoint				= X:-722 Y:1424
	HeroArmySpot			= X:-634 Y:1434
	GarrisonArmySpot		= X:-797 Y:1438

	CPLimit				= 1000
	AllyCPLimit			= 500
	
	CreateAutoFort				= Yes	
End