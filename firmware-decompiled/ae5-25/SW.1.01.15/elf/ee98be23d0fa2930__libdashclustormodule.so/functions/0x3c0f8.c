// 功能：BleControl：启动 Scan。
// 名称：startScan
// 地址：0x3c0f8
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* BleControl::startScan() */

void __thiscall BleControl::startScan(BleControl *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x131;
  local_1c = "dashclustor_ble/blecontrol.cpp";
  local_18 = "void BleControl::startScan()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bleControl]");
  QDebug::operator<<(pQVar1,"==============startScan=========");
  QDebug::~QDebug(aQStack_28);
  if (this[0x74] != (BleControl)0x0) {
    this[0x73] = (BleControl)0x1;
    (**(code **)(**(int **)(this + 0xc) + 0x2a8))(*(int **)(this + 0xc),3000);
    QTimer::start(*(int *)(this + 0x40));
  }
  return;
}
