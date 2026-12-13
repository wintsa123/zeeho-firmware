// 功能：功能未能确认；可见对 blocking_notifier_call_chain、crypto_remove_spawns 的调用。
// 名称：crypto_remove_alg
// 地址：0xc0506134
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_remove_alg(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;

  if (param_1 == (int *)*param_1) {
    return 0xfffffffe;
  }
  param_1[4] = param_1[4] | 0x20;
  blocking_notifier_call_chain(&DAT_c081ad94,2,param_1);
  iVar2 = *param_1;
  piVar1 = (int *)param_1[1];
  *(int **)(iVar2 + 4) = piVar1;
  *piVar1 = iVar2;
  *param_1 = (int)param_1;
  param_1[1] = (int)param_1;
  crypto_remove_spawns(param_1,param_2,0);
  return 0;
}
