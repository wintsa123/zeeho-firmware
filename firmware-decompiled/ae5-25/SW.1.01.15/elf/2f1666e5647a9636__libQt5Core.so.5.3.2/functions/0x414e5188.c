// 功能：将调用转交给 QArrayData::allocate。
// 名称：FUN_414e5188
// 地址：0x414e5188
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414e5188(undefined4 param_1,undefined4 param_2)

{
  QArrayData::allocate(1,4,param_1,param_2);
  return;
}
