// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：customEvent
// 地址：0x341c0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::customEvent(QEvent*) */

void __thiscall BlueToothModule::customEvent(BlueToothModule *this,QEvent *param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0xa67;
  local_24 = "bluetoothmodule.cpp";
  local_20 = "virtual void BlueToothModule::customEvent(QEvent*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"bluetooth module");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"customEvent");
  QDebug::operator<<(pQVar1,(uint)*(ushort *)(param_1 + 8));
  QDebug::~QDebug(aQStack_30);
  if ((UserType == *(ushort *)(param_1 + 8)) && (iVar2 = SysEvent::getEventIdx(), iVar2 == 0xf)) {
    showBluetoohVisible_OKClicked(this);
    SysEvent::setRetVal((int)param_1);
  }
  return;
}
