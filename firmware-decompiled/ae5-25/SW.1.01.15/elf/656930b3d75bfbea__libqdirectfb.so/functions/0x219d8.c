// 功能：将调用转交给 QArrayData::allocate。
// 名称：FUN_000219d8
// 地址：0x219d8
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void FUN_000219d8(undefined4 param_1,undefined4 param_2)

{
  QArrayData::allocate(4,4,param_1,param_2);
  return;
}
