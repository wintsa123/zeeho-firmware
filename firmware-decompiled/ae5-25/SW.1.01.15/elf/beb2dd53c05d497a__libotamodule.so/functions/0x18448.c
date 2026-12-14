// 功能：记录使用壁纸调试日志，并把收到的 std::string 参数转发为 signal_usedWallpaper 信号。
// 名称：slots_useWallpaper
// 地址：0x18448
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::slots_useWallpaper(std::__cxx11::string) */

void __thiscall OTAModule::slots_useWallpaper(OTAModule *this,string *param_2)

{
  QDebug *pQVar1;
  QDebug aQStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  local_30 = 1;
  uStack_2c = 0xd7;
  local_28 = "otamodule.cpp";
  local_24 = "void OTAModule::slots_useWallpaper(std::string)";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_useWallpaper");
  QDebug::operator<<(pQVar1,*(char **)param_2);
  QDebug::~QDebug(aQStack_34);
  std::__cxx11::string::string((string *)&local_30,param_2);
  signal_usedWallpaper(this,(string *)&local_30);
  std::__cxx11::string::_M_dispose();
  return;
}
