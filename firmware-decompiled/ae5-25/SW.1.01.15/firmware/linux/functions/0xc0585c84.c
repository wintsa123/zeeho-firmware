// 功能：注册 syscore_ops。
// 名称：register_syscore_ops
// 地址：0xc0585c84
// 组件：Linux
// 反编译器：Ghidra 12.2

void register_syscore_ops
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 extraout_r1;

  mutex_lock(&DAT_c08215e8);
  puVar1 = DAT_c08215f8;
  DAT_c08215f8 = param_1;
  *param_1 = &DAT_c08215f4;
  param_1[1] = puVar1;
  *puVar1 = param_1;
  mutex_unlock(&DAT_c08215e8,extraout_r1,&DAT_c08215f4,param_4);
  return;
}
