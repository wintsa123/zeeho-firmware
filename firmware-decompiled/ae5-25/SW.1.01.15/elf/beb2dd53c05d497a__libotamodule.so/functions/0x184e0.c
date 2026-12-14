// 功能：记录开始设置壁纸的调试日志并打印参数值，无其他业务动作。
// 名称：slots_startWallpaper
// 地址：0x184e0
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::slots_startWallpaper(int) */

void __thiscall OTAModule::slots_startWallpaper(OTAModule *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0xe1;
  local_1c = "otamodule.cpp";
  local_18 = "void OTAModule::slots_startWallpaper(int)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_startWallpaper");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_28);
  return;
}
