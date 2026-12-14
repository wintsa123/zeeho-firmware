// 功能：调用父级 irq_chip 的 irq_disable 回调关闭父中断
// 名称：irq_chip_disable_parent
// 地址：0xc044106c
// 组件：Linux
// 反编译器：Ghidra 12.2

void irq_chip_disable_parent(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = *(int *)(*(int *)(param_1 + 0x18) + 0x10);
  UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0x14);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0xc0441078. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x1c))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc0441074. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
