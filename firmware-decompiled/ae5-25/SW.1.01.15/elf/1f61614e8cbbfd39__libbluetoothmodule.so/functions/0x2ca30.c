// 功能：BtAudioRearTransferProgram::unborrowed：置位共享状态字节偏移 0x3c 的 bit0，并打印 unborrowed 日志。
// 名称：unborrowed
// 地址：0x2ca30
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtAudioRearTransferProgram::unborrowed() */

void __thiscall BtAudioRearTransferProgram::unborrowed(BtAudioRearTransferProgram *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 300;
  local_1c = "bluetoothmodule.cpp";
  local_18 = "virtual void BtAudioRearTransferProgram::unborrowed()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"unborrowed");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,300);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  *(byte *)(*(int *)(this + 4) + 0x3c) = *(byte *)(*(int *)(this + 4) + 0x3c) | 1;
  return;
}
