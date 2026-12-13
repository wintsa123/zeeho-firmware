// 功能：将调用转交给 vfp_single_fadd。
// 名称：vfp_single_fsub
// 地址：0xc040b254
// 组件：Linux
// 反编译器：Ghidra 12.2

void vfp_single_fsub(undefined4 param_1,undefined4 param_2,int param_3)

{
  vfp_single_fadd(param_1,param_2,param_3 + -0x80000000);
  return;
}
