// 功能：功能未能确认；中断管理的释放路径（irq_domain_free_irqs），调用 irq_get_irq_data、warn_slowpath_fmt、mutex_lock。
// 名称：irq_domain_free_irqs
// 地址：0xc044220c
// 组件：Linux
// 反编译器：Ghidra 12.2

void irq_domain_free_irqs(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  iVar1 = irq_get_irq_data();
  if (((iVar1 == 0) || (*(int *)(iVar1 + 0x14) == 0)) ||
     (*(int *)(*(int *)(*(int *)(iVar1 + 0x14) + 0xc) + 0x18) == 0)) {
    warn_slowpath_fmt("kernel/irq/irqdomain.c",0x50c,"NULL pointer, cannot free irq\n");
    return;
  }
  mutex_lock(&DAT_c08153f4);
  iVar3 = param_1;
  if (param_2 != 0) {
    do {
      irq_modify_status(iVar3,0,0x800);
      irq_set_chip_and_handler_name(iVar3,0,0);
      synchronize_irq(iVar3);
      for (iVar2 = irq_get_irq_data(iVar3); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x18)) {
        while( true ) {
          iVar5 = *(int *)(iVar2 + 0x14);
          uVar4 = *(uint *)(iVar2 + 8);
          if (uVar4 < *(uint *)(iVar5 + 0x30)) break;
          mutex_lock(&DAT_c0815408);
          radix_tree_delete(iVar5 + 0x34,uVar4);
          mutex_unlock(&DAT_c0815408);
          iVar2 = *(int *)(iVar2 + 0x18);
          if (iVar2 == 0) goto LAB_c04422ac;
        }
        *(undefined4 *)(iVar5 + (uVar4 + 0xe) * 4 + 4) = 0;
      }
LAB_c04422ac:
      iVar3 = iVar3 + 1;
    } while (iVar3 != param_1 + param_2);
  }
  irq_domain_free_irqs_recursive(*(undefined4 *)(iVar1 + 0x14),param_1,param_2);
  mutex_unlock(&DAT_c08153f4);
  irq_domain_free_irq_data(param_1,param_2);
  irq_free_descs(param_1,param_2);
  return;
}
