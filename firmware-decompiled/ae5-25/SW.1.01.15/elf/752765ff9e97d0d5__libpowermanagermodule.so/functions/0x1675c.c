// 功能：功能未能确认；可见对 CfcpControl::getInstance、QMessageLogger::debug 的调用。
// 名称：disconnectSlots
// 地址：0x1675c
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModule::disconnectSlots() */

undefined4 __thiscall PowerManagerModule::disconnectSlots(PowerManagerModule *this)

{
  QObject *pQVar1;
  QDebug *pQVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  pQVar1 = (QObject *)CfcpControl::getInstance();
  if (pQVar1 == (QObject *)0x0) {
    local_24 = 1;
    uStack_20 = 0x274;
    local_1c = "powermanagermodule.cpp";
    local_18 = "int PowerManagerModule::disconnectSlots()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Warning]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[PowerManagerModule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x274);
    QDebug::operator<<(pQVar2,"disconnectSlots,---get cfcpctl error---");
    QDebug::~QDebug(aQStack_28);
  }
  else {
    CfcpControl::stopCFCP();
    QObject::disconnect(pQVar1,"2sendIntVehiclePropValue(int, int, int)",(QObject *)this,
                        "1processVehicleSignal(int, int, int)");
  }
  return 0;
}
