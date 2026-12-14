// 功能：VFP 单精度路径，清除符号位取得绝对值并写回 VFP 寄存器。
// 名称：vfp_single_fabs
// 地址：0xc040a990
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vfp_single_fabs(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  vfp_put_float(param_3 & 0x7fffffff,param_1,param_3,param_4,param_4);
  return 0;
}
