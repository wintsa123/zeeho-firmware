// 功能：BtScreenTransferProgram::borrowed：打印 "borrowed" 运行日志，并清除 this+4 指向对象偏移 0x3c 的 0x10 标志位。
// 名称：borrowed
// 地址：0x2c728
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtScreenTransferProgram::borrowed() */

void __thiscall BtScreenTransferProgram::borrowed(BtScreenTransferProgram *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0xca;
  local_1c = "bluetoothmodule.cpp";
  local_18 = "virtual void BtScreenTransferProgram::borrowed()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"borrowed");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xca);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  *(byte *)(*(int *)(this + 4) + 0x3c) = *(byte *)(*(int *)(this + 4) + 0x3c) & 0xef;
  return;
}
