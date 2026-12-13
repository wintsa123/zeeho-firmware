// 功能：析构 BtAudioTransferProgram 对象。
// 名称：~BtAudioTransferProgram
// 地址：0x2b15e
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtAudioTransferProgram::~BtAudioTransferProgram() */

BtAudioTransferProgram * __thiscall
BtAudioTransferProgram::~BtAudioTransferProgram(BtAudioTransferProgram *this)

{
  operator_delete(this);
  return this;
}
