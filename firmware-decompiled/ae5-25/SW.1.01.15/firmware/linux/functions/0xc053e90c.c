// 功能：将调用转交给 __iowrite32_copy。
// 名称：__iowrite64_copy
// 地址：0xc053e90c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __iowrite64_copy(undefined4 param_1,undefined4 param_2,int param_3)

{
  __iowrite32_copy(param_1,param_2,param_3 << 1);
  return;
}
