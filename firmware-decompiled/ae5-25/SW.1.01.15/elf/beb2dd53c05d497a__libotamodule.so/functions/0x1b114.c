// 功能：OTAModule：发出 deviceRegSuccess。
// 名称：emit_deviceRegSuccess
// 地址：0x1b114
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::emit_deviceRegSuccess() */

void __thiscall OTAModule::emit_deviceRegSuccess(OTAModule *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x350;
  local_1c = "otamodule.cpp";
  local_18 = "void OTAModule::emit_deviceRegSuccess()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x350);
  QDebug::operator<<(pQVar1,"........emit_deviceRegSuccess.....");
  QDebug::~QDebug(aQStack_28);
  registerSuccess(this);
  return;
}
