// 功能：处理 BleControl 的 AdapterTimeout 槽调用。
// 名称：slotAdapterTimeout
// 地址：0x3d3c4
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* BleControl::slotAdapterTimeout() */

void __thiscall BleControl::slotAdapterTimeout(BleControl *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x255;
  local_1c = "dashclustor_ble/blecontrol.cpp";
  local_18 = "void BleControl::slotAdapterTimeout()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bleControl]");
  QDebug::operator<<(pQVar1,"==============slotAdapterTimeout=========");
  QDebug::~QDebug(aQStack_28);
  QTimer::stop();
  this[0x71] = (BleControl)0x0;
  this[0x72] = (BleControl)0x0;
  signalAdapterDeviceFailed(this);
  return;
}
