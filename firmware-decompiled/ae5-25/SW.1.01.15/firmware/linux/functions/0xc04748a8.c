// 功能：功能未能确认；可见对 next_online_pgdat 的调用。
// 名称：frag_next
// 地址：0xc04748a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void frag_next(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;

  uVar1 = *param_3;
  *param_3 = uVar1 + 1;
  param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar1);
  next_online_pgdat(param_2);
  return;
}
