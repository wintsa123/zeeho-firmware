// 功能：调用 QArrayData::data 并返回其结果。
// 名称：data
// 地址：0x16802
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QTypedArrayData<unsigned short>::data() */

undefined4 __thiscall QTypedArrayData<unsigned_short>::data(QTypedArrayData<unsigned_short> *this)

{
  undefined4 uVar1;

  uVar1 = QArrayData::data((QArrayData *)this);
  return uVar1;
}
