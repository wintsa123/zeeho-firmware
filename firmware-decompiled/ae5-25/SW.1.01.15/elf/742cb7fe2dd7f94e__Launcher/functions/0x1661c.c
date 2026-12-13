// 功能：QByteArray：获取底层数据的指针。
// 名称：data
// 地址：0x1661c
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QByteArray::data() */

undefined4 __thiscall QByteArray::data(QByteArray *this)

{
  undefined4 uVar1;

  detach(this);
  uVar1 = QTypedArrayData<char>::data(*(QTypedArrayData<char> **)this);
  return uVar1;
}
