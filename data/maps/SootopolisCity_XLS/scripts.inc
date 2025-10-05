SootopolisCity_XLS_MapScripts::
	.byte 0

SootopolisCity_XLS_EventScript_Warp::
	lock
	warp MAP_ROUTE126_XLS, 255, 44, 61
	waitstate
	release
	end

Route126_XLS_EventScript_Warp::
	lock
	warp MAP_SOOTOPOLIS_CITY_XLS, 255, 32, 35
	waitstate
	release
	end

Route134_XLS_EventScript_Warp::
	lock
	warp MAP_PACIFIDLOG_TOWN_XLS, 255, 8, 16
	waitstate
	release
	end
