// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：final
// 地址：0x18e70
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::final() */

undefined4 __thiscall OTAModule::final(OTAModule *this)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x1a4;
  local_1c = "otamodule.cpp";
  local_18 = "int OTAModule::final()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"final");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1a4);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  if ((*(int *)(this + 0x10) != 0) && (iVar2 = OTAControl::getThreadRun(), iVar2 != 0)) {
    OTAControl::stopOTA();
  }
  return 0;
}
