// 功能：功能未能确认。
// 名称：rt_cache_seq_next
// 地址：0xc064fc18
// 组件：Linux
// 反编译器：Ghidra 12.2

void rt_cache_seq_next(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;

  uVar1 = *param_3;
  *param_3 = uVar1 + 1;
  param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar1);
  return;
}
