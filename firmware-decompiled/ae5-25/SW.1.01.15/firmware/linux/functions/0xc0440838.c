// 功能：功能未能确认；可见对 irq_wait_for_poll 的调用。
// 名称：irq_may_run.part.0
// 地址：0xc0440838
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 irq_may_run_part_0(int param_1)

{
  undefined4 uVar1;

  if ((*(uint *)(param_1 + 0x40) & 8) == 0) {
    return 0;
  }
  uVar1 = irq_wait_for_poll();
  return uVar1;
}
