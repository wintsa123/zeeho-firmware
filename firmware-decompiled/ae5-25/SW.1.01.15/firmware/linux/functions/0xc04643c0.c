// 功能：功能未能确认；可见对 disableIRQinterrupts、__wake_up 的调用。
// 名称：mempool_free
// 地址：0xc04643c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void mempool_free(int param_1,int *param_2)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  if (*param_2 <= param_2[1]) {
                    /* WARNING: Could not recover jumptable at 0xc04643ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_2[5])(param_1,param_2[3]);
    return;
  }
  disableIRQinterrupts();
  iVar1 = param_2[1];
  if (iVar1 < *param_2) {
    param_2[1] = iVar1 + 1;
    *(int *)(param_2[2] + iVar1 * 4) = param_1;
    __wake_up(param_2 + 6,3,1,0);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc046440a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)param_2[5])(param_1,param_2[3]);
  return;
}
