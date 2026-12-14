// 功能：完成线程化 oneshot IRQ 收尾：清除 RUNTHREAD 标志、递减活动线程计数，并按需解除线程化中断屏蔽
// 名称：irq_finalize_oneshot.part.0
// 地址：0xc043f5fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void irq_finalize_oneshot_part_0(int param_1,int param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  uint uVar1;
  int iVar2;

  while( true ) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x20) + 0x3c);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
      (*UNRECOVERED_JUMPTABLE)(param_1 + 0x10);
    }
    disableIRQinterrupts();
    if (-1 < **(int **)(param_1 + 0x1c) << 0xd) break;
    enableIRQinterrupts();
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x20) + 0x40);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
      (*UNRECOVERED_JUMPTABLE)(param_1 + 0x10);
    }
  }
  if ((((-1 < *(int *)(param_2 + 0x24) << 0x1f) &&
       (uVar1 = *(uint *)(param_1 + 0x6c) & ~*(uint *)(param_2 + 0x28),
       *(uint *)(param_1 + 0x6c) = uVar1, uVar1 == 0)) &&
      (iVar2 = **(int **)(param_1 + 0x1c), -1 < iVar2 << 0xf)) && (iVar2 << 0xe < 0)) {
    unmask_threaded_irq(param_1);
  }
  enableIRQinterrupts();
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x20) + 0x40);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc043f65c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1 + 0x10);
  return;
}
