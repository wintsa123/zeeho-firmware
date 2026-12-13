// 功能：OTAModule：发出 registerDeviceSuccess。
// 名称：emit_registerDeviceSuccess
// 地址：0x1978c
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::emit_registerDeviceSuccess() */

void __thiscall OTAModule::emit_registerDeviceSuccess(OTAModule *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x210;
  local_1c = "otamodule.cpp";
  local_18 = "void OTAModule::emit_registerDeviceSuccess()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
  QDebug::operator<<(pQVar1,"Device registed success!");
  QDebug::~QDebug(aQStack_28);
  registerDeviceSuccess(this);
  return;
}
