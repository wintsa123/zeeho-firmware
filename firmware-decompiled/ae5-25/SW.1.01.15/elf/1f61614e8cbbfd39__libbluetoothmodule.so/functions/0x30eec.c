// 功能：记录 EE 电话地址：打印日志后把传入 BtAddr 的 4+2 字节写入 this+200 与 this+0xcc。
// 名称：btEcSendAddress
// 地址：0x30eec
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btEcSendAddress(_BTAddr) */

void BlueToothModule::btEcSendAddress(int param_1,undefined4 param_2,undefined2 param_3)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x825;
  local_1c = "bluetoothmodule.cpp";
  local_18 = "void BlueToothModule::btEcSendAddress(BtAddr)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"btEcSendAddress");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x825);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  *(undefined4 *)(param_1 + 200) = param_2;
  *(undefined2 *)(param_1 + 0xcc) = param_3;
  return;
}
