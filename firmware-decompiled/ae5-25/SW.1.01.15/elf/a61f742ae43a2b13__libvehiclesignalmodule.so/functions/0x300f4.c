// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：final
// 地址：0x300f4
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* VehicleSignalModule::final() */

undefined4 __thiscall VehicleSignalModule::final(VehicleSignalModule *this)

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
  uStack_20 = 0x139;
  local_1c = "vehiclesignalmodule.cpp";
  local_18 = "int VehicleSignalModule::final()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"VehicleSignalModule");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"final");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x139);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  if (*(int *)(this + 0x10) != 0) {
    disconnectSlots(this);
    iVar2 = *(int *)(this + 0x14);
    *(undefined4 *)(this + 0x10) = 0;
    *(undefined4 *)(this + 0x14) = 0;
    if (iVar2 != 0) {
      FUN_0002ce20();
    }
  }
  return 0;
}
