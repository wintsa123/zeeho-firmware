// 功能：QDataStream：设置 ByteOrder。
// 名称：setByteOrder
// 地址：0x4154f68e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDataStream::setByteOrder(QDataStream::ByteOrder) */

void __thiscall QDataStream::setByteOrder(QDataStream *this,int param_2)

{
  *(int *)(this + 0xc) = param_2;
  this[9] = (QDataStream)(param_2 == 1);
  return;
}
