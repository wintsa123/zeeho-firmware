// 功能：调用底层 irq_chip 的 irq_set_wake 回调配置指定 IRQ 的唤醒使能，芯片未实现回调时返回 -EINVAL
// 名称：set_irq_wake_real
// 地址：0xc043eeec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 set_irq_wake_real(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = irq_to_desc();
  if (*(int *)(*(int *)(iVar1 + 0x20) + 0x84) << 0x1b < 0) {
    return 0;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar1 + 0x20) + 0x38);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0xfffffffa;
  }
                    /* WARNING: Could not recover jumptable at 0xc043ef0a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*UNRECOVERED_JUMPTABLE)(iVar1 + 0x10,param_2);
  return uVar2;
}
