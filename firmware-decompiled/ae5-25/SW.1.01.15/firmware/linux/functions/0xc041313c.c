// 功能：将调用转交给 __arm_ioremap_caller。
// 名称：ioremap_wc
// 地址：0xc041313c
// 组件：Linux
// 反编译器：Ghidra 12.2

void ioremap_wc(undefined4 param_1,undefined4 param_2)

{
  __arm_ioremap_caller(param_1,param_2,3);
  return;
}
