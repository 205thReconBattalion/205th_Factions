class cfgPatches
{
	class RB205_civilians_vehicles_knd_agrihauler
	{
		author = "205th Recon Battalion";
		requiredAddons[] =
		{
            "RB205_civilians",
			"knd_vehicles_agrihauler"
		};
        skipWhenMissingDependencies = 1;
		requiredVersion = 1.0;
		units[] =
		{
			"RB205_civ_veh_agrihauler",
			"RB205_civ_veh_agrihauler_fuel",
			"RB205_civ_veh_agrihauler_freight",
			"RB205_civ_veh_agrihauler_freight_flatbed"
		};
	};
};

#include "\RB205_civilians\vehicles\macros.hpp"
#define SUBCATEGORY "RB205_civ_vehicles_speeder"

class cfgVehicles
{
    class knd_vehicles_agrihauler_base;
    class RB205_civ_veh_agrihauler: knd_vehicles_agrihauler_base
    {
        EDITOR_FACTION
        editorSubcategory = SUBCATEGORY;
        
        crew = CREW_WORKER;
    };
    class knd_vehicles_agrihauler_fuel;
    class RB205_civ_veh_agrihauler_fuel: knd_vehicles_agrihauler_fuel
    {
        EDITOR_FACTION
        editorSubcategory = SUBCATEGORY;
        
        crew = CREW_WORKER;
    };
    class knd_vehicles_agrihauler_freight;
    class RB205_civ_veh_agrihauler_freight: knd_vehicles_agrihauler_freight
    {
        EDITOR_FACTION
        editorSubcategory = SUBCATEGORY;
        
        crew = CREW_WORKER;
    };
    class knd_vehicles_agrihauler_freight_viv;
    class RB205_civ_veh_agrihauler_freight_flatbed: knd_vehicles_agrihauler_freight_viv
    {
        EDITOR_FACTION
        editorSubcategory = SUBCATEGORY;
        
        crew = CREW_WORKER;
    };
};