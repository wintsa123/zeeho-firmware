// 功能：调用父级 irq_chip 的 irq_enable 回调启用父中断
// 名称：irq_chip_enable_parent
// 地址：0xc044105c
// 组件：Linux
// 反编译器：Ghidra 12.2

void irq_chip_enable_parent(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = *(int *)(*(int *)(param_1 + 0x18) + 0x10);
  UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0x10);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0xc0441068. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x24))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc0441064. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
