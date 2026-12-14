// 功能：非法或未知 IRQ 的兜底处理：限速打印 IRQ 描述符、handle_irq、irq_chip 与 handler 名称以便诊断
// 名称：ack_bad
// 地址：0xc0441168
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ack_bad(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *(int *)(param_1 + 0xc);
  uVar3 = *(undefined4 *)(param_1 + 4);
  iVar1 = ___ratelimit(&DAT_c08152c0,"print_irq_desc");
  if (iVar1 != 0) {
    printk("irq %d, desc: %p, depth: %d, count: %d, unhandled: %d\n",uVar3,iVar2,
           *(undefined4 *)(iVar2 + 0x44),*(undefined4 *)(iVar2 + 0x50),*(undefined4 *)(iVar2 + 0x58)
          );
    printk("->handle_irq():  %p, ",*(undefined4 *)(iVar2 + 0x34));
    __print_symbol("%s\n",*(undefined4 *)(iVar2 + 0x34));
    printk("->irq_data.chip(): %p, ",*(undefined4 *)(iVar2 + 0x20));
    __print_symbol("%s\n",*(undefined4 *)(iVar2 + 0x20));
    printk("->action(): %p\n",*(undefined4 *)(iVar2 + 0x38));
    if (*(undefined4 **)(iVar2 + 0x38) != (undefined4 *)0x0) {
      printk("->action->handler(): %p, ",**(undefined4 **)(iVar2 + 0x38));
      __print_symbol("%s\n",**(undefined4 **)(iVar2 + 0x38));
    }
    iVar1 = *(int *)(iVar2 + 0x3c);
    if (iVar1 << 0x17 < 0) {
      printk("%14s set\n","IRQ_LEVEL");
      iVar1 = *(int *)(iVar2 + 0x3c);
    }
    if (iVar1 << 0x16 < 0) {
      printk("%14s set\n","IRQ_PER_CPU");
      iVar1 = *(int *)(iVar2 + 0x3c);
    }
    if (iVar1 << 0x15 < 0) {
      printk("%14s set\n","IRQ_NOPROBE");
      iVar1 = *(int *)(iVar2 + 0x3c);
    }
    if (iVar1 << 0x14 < 0) {
      printk("%14s set\n","IRQ_NOREQUEST");
      iVar1 = *(int *)(iVar2 + 0x3c);
    }
    if (iVar1 << 0xf < 0) {
      printk("%14s set\n","IRQ_NOTHREAD");
      iVar1 = *(int *)(iVar2 + 0x3c);
    }
    if (iVar1 << 0x13 < 0) {
      printk("%14s set\n","IRQ_NOAUTOEN");
    }
    iVar1 = *(int *)(iVar2 + 0x40);
    if (iVar1 << 0x1f < 0) {
      printk("%14s set\n","IRQS_AUTODETECT");
      iVar1 = *(int *)(iVar2 + 0x40);
    }
    if (iVar1 << 0x19 < 0) {
      printk("%14s set\n","IRQS_REPLAY");
      iVar1 = *(int *)(iVar2 + 0x40);
    }
    if (iVar1 << 0x18 < 0) {
      printk("%14s set\n","IRQS_WAITING");
      iVar1 = *(int *)(iVar2 + 0x40);
    }
    if (iVar1 << 0x16 < 0) {
      printk("%14s set\n","IRQS_PENDING");
    }
  }
  _DAT_c0836080 = _DAT_c0836080 + 1;
  printk(&DAT_c074f374,*(undefined4 *)(param_1 + 4));
  return;
}
