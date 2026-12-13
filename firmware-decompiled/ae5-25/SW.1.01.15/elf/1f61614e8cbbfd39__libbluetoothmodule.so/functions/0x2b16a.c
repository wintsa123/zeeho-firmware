// 功能：析构 BtAudioRearTransferProgram 对象。
// 名称：~BtAudioRearTransferProgram
// 地址：0x2b16a
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtAudioRearTransferProgram::~BtAudioRearTransferProgram() */

BtAudioRearTransferProgram * __thiscall
BtAudioRearTransferProgram::~BtAudioRearTransferProgram(BtAudioRearTransferProgram *this)

{
  operator_delete(this);
  return this;
}
