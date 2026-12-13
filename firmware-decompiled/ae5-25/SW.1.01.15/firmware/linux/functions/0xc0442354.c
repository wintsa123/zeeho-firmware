// 功能：功能未能确认；中断管理的创建路径（irq_create_fwspec_mapping），调用 irq_find_matching_fwspec、warn_slowpath_null、irq_find_mapping。
// 名称：irq_create_fwspec_mapping
// 地址：0xc0442354
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int irq_create_fwspec_mapping(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  code *pcVar6;
  int iStack_20;
  uint auStack_1c [2];

  auStack_1c[0] = 0;
  iVar1 = _DAT_c083fdb0;
  if (*param_1 == 0) {
joined_r0xc0442402:
    if (iVar1 == 0) {
      printk(&DAT_c074fcb0,"<no-node>");
      return 0;
    }
  }
  else {
    iVar1 = irq_find_matching_fwspec(param_1,1);
    if (iVar1 == 0) {
      iVar1 = irq_find_matching_fwspec(param_1,0);
      goto joined_r0xc0442402;
    }
  }
  pcVar6 = *(code **)(*(int *)(iVar1 + 0xc) + 0x24);
  if (pcVar6 == (code *)0x0) {
    pcVar6 = *(code **)(*(int *)(iVar1 + 0xc) + 0x10);
    if (pcVar6 == (code *)0x0) {
      iStack_20 = param_1[2];
      goto LAB_c0442388;
    }
    iVar2 = (*pcVar6)(iVar1,0,param_1 + 2,param_1[1],&iStack_20,auStack_1c);
  }
  else {
    iVar2 = (*pcVar6)(iVar1,param_1,&iStack_20,auStack_1c);
  }
  if (iVar2 != 0) {
    return 0;
  }
LAB_c0442388:
  if ((auStack_1c[0] & 0xfffffff0) != 0) {
    warn_slowpath_null("kernel/irq/irqdomain.c",0x252);
    auStack_1c[0] = auStack_1c[0] & 0xf;
  }
  iVar2 = irq_find_mapping(iVar1,iStack_20);
  if (iVar2 == 0) {
    if (*(int *)(iVar1 + 0x14) << 0x1f < 0) {
      iVar2 = __irq_domain_alloc_irqs(iVar1,0xffffffff,1,0xffffffff,param_1,0,0);
      if (iVar2 < 1) {
        return 0;
      }
    }
    else {
      iVar2 = irq_create_mapping(iVar1,iStack_20);
      if (iVar2 == 0) {
        return 0;
      }
    }
    iVar4 = irq_get_irq_data(iVar2);
    if (iVar4 == 0) {
      if (*(int *)(iVar1 + 0x14) << 0x1f < 0) {
        irq_domain_free_irqs(iVar2,1);
        return 0;
      }
      irq_dispose_mapping(iVar2);
      return 0;
    }
    puVar5 = *(uint **)(iVar4 + 0xc);
  }
  else {
    if (auStack_1c[0] == 0) {
      return iVar2;
    }
    iVar1 = irq_get_irq_data();
    uVar3 = 0;
    if (iVar1 != 0) {
      uVar3 = **(uint **)(iVar1 + 0xc) & 0xf;
    }
    if (auStack_1c[0] == uVar3) {
      return iVar2;
    }
    iVar1 = irq_get_irq_data(iVar2);
    if ((iVar1 != 0) && ((**(uint **)(iVar1 + 0xc) & 0xf) != 0)) {
      printk(&DAT_c074fcd8,iStack_20,"<no-node>");
      return 0;
    }
    iVar4 = irq_get_irq_data(iVar2);
    if (iVar4 == 0) {
      return 0;
    }
    puVar5 = *(uint **)(iVar4 + 0xc);
  }
  *puVar5 = *puVar5 & 0xfffffff0;
  **(uint **)(iVar4 + 0xc) = **(uint **)(iVar4 + 0xc) | auStack_1c[0] & 0xf;
  return iVar2;
}
