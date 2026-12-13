// 功能：将调用转交给 QArrayData::allocate。
// 名称：FUN_4194f766
// 地址：0x4194f766
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4194f766(undefined4 param_1,undefined4 param_2)

{
  QArrayData::allocate(4,4,param_1,param_2);
  return;
}
