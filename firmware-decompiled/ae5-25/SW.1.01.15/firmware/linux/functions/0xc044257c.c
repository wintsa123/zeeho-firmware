// 功能：功能未能确认；中断管理的生成输出路径（irq_spurious_proc_show），调用 irq_to_desc、jiffies_to_msecs、seq_printf。
// 名称：irq_spurious_proc_show
// 地址：0xc044257c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 irq_spurious_proc_show(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar1 = irq_to_desc(*(undefined4 *)(param_1 + 0x48));
  uVar4 = *(undefined4 *)(iVar1 + 0x50);
  uVar3 = *(undefined4 *)(iVar1 + 0x58);
  uVar2 = jiffies_to_msecs(*(undefined4 *)(iVar1 + 0x54));
  seq_printf(param_1,"count %u\nunhandled %u\nlast_unhandled %u ms\n",uVar4,uVar3,uVar2);
  return 0;
}
