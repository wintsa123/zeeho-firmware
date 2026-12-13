// 功能：功能未能确认；中断管理的分配路径（__irq_domain_alloc_irqs），调用 warn_slowpath_fmt、irq_domain_alloc_descs、mutex_lock。
// 名称：__irq_domain_alloc_irqs
// 地址：0xc0442020
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __irq_domain_alloc_irqs
              (int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
              byte param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  if ((param_1 == 0) && (param_1 = _DAT_c083fdb0, _DAT_c083fdb0 == 0)) {
    param_2 = -0x16;
    warn_slowpath_fmt("kernel/irq/irqdomain.c",0x4d4,"domain is NULL; cannot allocate IRQ\n");
  }
  else if (*(int *)(*(int *)(param_1 + 0xc) + 0x14) == 0) {
    param_2 = -0x26;
  }
  else {
    if (param_2 < 0) {
      param_6 = 0;
    }
    else {
      param_6 = param_6 & 1;
    }
    if ((param_6 == 0) &&
       (param_2 = irq_domain_alloc_descs(param_2,param_3,0,param_4,param_7), param_2 < 0)) {
      return param_2;
    }
    if (param_3 == 0) {
      mutex_lock(&DAT_c08153f4);
      iVar5 = irq_domain_alloc_irqs_recursive(param_1,param_2,0,param_5);
      if (iVar5 < 0) goto LAB_c04421ce;
    }
    else {
      iVar5 = 0;
      do {
        iVar1 = irq_get_irq_data(iVar5 + param_2);
        *(int *)(iVar1 + 0x14) = param_1;
        for (iVar6 = *(int *)(param_1 + 0x24); iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x24)) {
          iVar2 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
          if (iVar2 == 0) {
            irq_domain_free_irq_data(param_2,iVar5 + 1);
            iVar5 = -0xc;
            goto LAB_c04421e2;
          }
          *(int *)(iVar1 + 0x18) = iVar2;
          *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar1 + 4);
          uVar3 = *(undefined4 *)(iVar1 + 0xc);
          *(int *)(iVar2 + 0x14) = iVar6;
          *(undefined4 *)(iVar2 + 0xc) = uVar3;
          iVar1 = iVar2;
        }
        iVar5 = iVar5 + 1;
      } while (param_3 != iVar5);
      mutex_lock(&DAT_c08153f4);
      iVar5 = irq_domain_alloc_irqs_recursive(param_1,param_2,param_3,param_5);
      if (iVar5 < 0) {
LAB_c04421ce:
        mutex_unlock(&DAT_c08153f4);
        irq_domain_free_irq_data(param_2,param_3);
LAB_c04421e2:
        irq_free_descs(param_2,param_3);
        return iVar5;
      }
      iVar5 = param_2;
      do {
        for (iVar6 = irq_get_irq_data(iVar5); iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x18)) {
          while( true ) {
            iVar1 = *(int *)(iVar6 + 0x14);
            uVar4 = *(uint *)(iVar6 + 8);
            if (uVar4 < *(uint *)(iVar1 + 0x30)) {
              *(int *)(iVar1 + uVar4 * 4 + 0x3c) = iVar5;
              iVar2 = *(int *)(iVar1 + 8);
            }
            else {
              mutex_lock(&DAT_c0815408);
              __radix_tree_insert(iVar1 + 0x34,uVar4,0,iVar6);
              mutex_unlock(&DAT_c0815408);
              iVar2 = *(int *)(iVar1 + 8);
            }
            if ((iVar2 == 0) && (*(int *)(iVar6 + 0x10) != 0)) break;
            iVar6 = *(int *)(iVar6 + 0x18);
            if (iVar6 == 0) goto LAB_c044213e;
          }
          *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(*(int *)(iVar6 + 0x10) + 4);
        }
LAB_c044213e:
        iVar6 = iVar5 + 1;
        irq_modify_status(iVar5,0x800,0);
        iVar5 = iVar6;
      } while (param_3 + param_2 != iVar6);
    }
    mutex_unlock(&DAT_c08153f4);
  }
  return param_2;
}
