// 功能：析构 BtScreenTransferProgram 对象。
// 名称：~BtScreenTransferProgram
// 地址：0x2b146
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtScreenTransferProgram::~BtScreenTransferProgram() */

BtScreenTransferProgram * __thiscall
BtScreenTransferProgram::~BtScreenTransferProgram(BtScreenTransferProgram *this)

{
  operator_delete(this);
  return this;
}
