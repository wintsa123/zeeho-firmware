// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：shutDown
// 地址：0x14ce8
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModule::shutDown() */

void __thiscall PowerManagerModule::shutDown(PowerManagerModule *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x10d;
  local_1c = "powermanagermodule.cpp";
  local_18 = "void PowerManagerModule::shutDown()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"shutDown");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x10d);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  CfcpControl::setIntVehiclePropValue(*(int *)(this + 0xc),0x2140102b,0);
  return;
}
