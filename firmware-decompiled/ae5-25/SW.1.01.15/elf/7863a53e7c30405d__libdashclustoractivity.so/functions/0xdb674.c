// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：slots_useWallpaper
// 地址：0xdb674
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::slots_useWallpaper(std::__cxx11::string) */

void __thiscall platformtheme::slots_useWallpaper(platformtheme *this,undefined4 *param_2)

{
  QDebug *this_00;
  int iVar1;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x8c2;
  local_24 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
  local_20 = "void platformtheme::slots_useWallpaper(std::string)";
  local_1c = "default";
  QMessageLogger::debug();
  this_00 = (QDebug *)QDebug::operator<<(aQStack_30,"slots_useWallpaper");
  iVar1 = __gnu_cxx::__stoa<long,int,char,int>(strtol,"stoi",(char *)*param_2,(uint *)0x0,10);
  QDebug::operator<<(this_00,iVar1);
  QDebug::~QDebug(aQStack_30);
  iVar1 = __gnu_cxx::__stoa<long,int,char,int>(strtol,"stoi",(char *)*param_2,(uint *)0x0,10);
  slots_Wallpaper_update(this,iVar1,true);
  return;
}
