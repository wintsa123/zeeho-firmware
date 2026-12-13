// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：slots_downloadProgress
// 地址：0x185f4
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::slots_downloadProgress(int) */

void __thiscall OTAModule::slots_downloadProgress(OTAModule *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0xfa;
  local_1c = "otamodule.cpp";
  local_18 = "void OTAModule::slots_downloadProgress(int)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_downloadProgress");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_28);
  signal_appPhoneDownloadProgress(this,param_1);
  return;
}
