// 功能：调用 QArrayData::sharedNull 并返回其结果。
// 名称：sharedNull
// 地址：0x157bc
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QTypedArrayData<unsigned short>::sharedNull() */

undefined4 QTypedArrayData<unsigned_short>::sharedNull(void)

{
  undefined4 uVar1;

  uVar1 = QArrayData::sharedNull();
  return uVar1;
}
