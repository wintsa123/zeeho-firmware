// 功能：检查 HID 连接状态：取 QByteArray 数据后查询 HID 连接状态并调用 btSendHidConnected(this) 上报。
// 名称：btCheckHidConnected
// 地址：0x30a74
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btCheckHidConnected(QByteArray) */

void __thiscall BlueToothModule::btCheckHidConnected(BlueToothModule *this,QByteArray *param_2)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x7a6;
  local_1c = "bluetoothmodule.cpp";
  local_18 = "void BlueToothModule::btCheckHidConnected(QByteArray)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"btCheckHidConnected");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x7a6);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  QByteArray::data(param_2);
  btGetHidConnectionState((_BTAddr *)this);
  btSendHidConnected(SUB41(this,0));
  return;
}
