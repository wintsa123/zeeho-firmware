// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：elv_completed_request
// 地址：0xc051989c
// 组件：Linux
// 反编译器：Ghidra 12.2

void elv_completed_request(int param_1,int param_2)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar2;

  if (((*(uint *)(param_2 + 0x28) & 0x8000) != 0) && (*(int *)(param_2 + 0x24) == 1)) {
    piVar2 = *(int **)(param_1 + 0xc);
    uVar1 = 1;
    if (*(uint *)(param_2 + 0x2c) >> 0x1d != 0) {
      uVar1 = (*(uint *)(param_2 + 0x28) & 0xf) >> 3;
    }
    param_1 = param_1 + uVar1 * 4;
    *(int *)(param_1 + 0x298) = *(int *)(param_1 + 0x298) + -1;
    if (((*(uint *)(param_2 + 0x28) & 0x1000) != 0) &&
       (UNRECOVERED_JUMPTABLE = *(code **)(*piVar2 + 0x2c), UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0xc05198e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
  }
  return;
}
