// 功能：递归激活 irq_data 层级：先激活父级，再调用当前芯片的 irq_activate 回调，失败时回滚父级
// 名称：__irq_domain_activate_irq
// 地址：0xc04416a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void __irq_domain_activate_irq(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x18) != 0) {
      __irq_domain_activate_irq();
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar1 + 0xc) + 0x1c);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0xc04416c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(iVar1,param_1);
      return;
    }
  }
  return;
}
