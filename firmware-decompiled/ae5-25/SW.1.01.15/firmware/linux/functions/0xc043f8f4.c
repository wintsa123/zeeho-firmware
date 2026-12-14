// 功能：启用 IRQ 的检查路径：校验 enable_depth 是否平衡，必要时重发挂起中断或执行 irq_enable 并输出 WARN
// 名称：__enable_irq
// 地址：0xc043f8f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __enable_irq(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x44);
  if (iVar1 == 0) {
LAB_c043f906:
    warn_slowpath_fmt("kernel/irq/manage.c",0x210,&DAT_c074f6d0,*(undefined4 *)(param_1 + 0x14));
    return;
  }
  if (iVar1 == 1) {
    if (*(int *)(param_1 + 0x40) << 0x14 < 0) goto LAB_c043f906;
    *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) | 0x400;
    irq_enable();
    check_irq_resend(param_1);
    iVar1 = *(int *)(param_1 + 0x44);
  }
  *(int *)(param_1 + 0x44) = iVar1 + -1;
  return;
}
