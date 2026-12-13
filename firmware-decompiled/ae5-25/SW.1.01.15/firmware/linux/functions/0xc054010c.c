// 功能：功能未能确认。
// 名称：gen_pool_for_each_chunk
// 地址：0xc054010c
// 组件：Linux
// 反编译器：Ghidra 12.2

void gen_pool_for_each_chunk(int *param_1,code *param_2,undefined4 param_3)

{
  int *piVar1;

  for (piVar1 = (int *)*param_1; param_1 != piVar1; piVar1 = (int *)*piVar1) {
    (*param_2)(param_1,piVar1,param_3);
  }
  return;
}
