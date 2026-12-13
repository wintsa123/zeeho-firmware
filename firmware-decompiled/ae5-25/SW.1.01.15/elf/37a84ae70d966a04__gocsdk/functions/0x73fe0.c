// 功能：将调用转交给 prctl。
// 名称：FUN_00073fe0
// 地址：0x73fe0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00073fe0(undefined4 param_1)

{
  prctl(0xf,param_1);
  return;
}
