// 功能：读取 EE 电话地址：打印日志后从 this+200 与 this+0xcc 取 4+2 字节，通过 sret 返回 BtAddr。
// 名称：getEcPhoneAddress
// 地址：0x30f90
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::getEcPhoneAddress() */

void BlueToothModule::getEcPhoneAddress(void)

{
  undefined2 uVar1;
  undefined4 *in_r0;
  QDebug *pQVar2;
  int in_r1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x82b;
  local_1c = "bluetoothmodule.cpp";
  local_18 = "BtAddr BlueToothModule::getEcPhoneAddress()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[bluetoothmodule]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"getEcPhoneAddress");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x82b);
  QDebug::operator<<(pQVar2,"run");
  QDebug::~QDebug(aQStack_28);
  uVar1 = *(undefined2 *)(in_r1 + 0xcc);
  *in_r0 = *(undefined4 *)(in_r1 + 200);
  *(undefined2 *)(in_r0 + 1) = uVar1;
  return;
}
