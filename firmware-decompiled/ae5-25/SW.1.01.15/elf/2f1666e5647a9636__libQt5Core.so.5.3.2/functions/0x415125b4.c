// 功能：将调用转交给 QArrayData::allocate。
// 名称：FUN_415125b4
// 地址：0x415125b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415125b4(undefined4 param_1,undefined4 param_2)

{
  QArrayData::allocate(2,4,param_1,param_2);
  return;
}
