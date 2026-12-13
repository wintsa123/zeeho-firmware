// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：handle_percpu_irq
// 地址：0xc0440ed0
// 组件：Linux
// 反编译器：Ghidra 12.2

void handle_percpu_irq(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x20);
  **(int **)(param_1 + 0x30) = **(int **)(param_1 + 0x30) + 1;
  UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0x18);
  DAT_c0809d78 = DAT_c0809d78 + 1;
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
    (*UNRECOVERED_JUMPTABLE)(param_1 + 0x10);
  }
  handle_irq_event_percpu(param_1);
  UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0x28);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc0440f06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1 + 0x10);
  return;
}
