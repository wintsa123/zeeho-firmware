// 功能：建立 hwirq 到 virq 的关联：写入 irq_data，插入 radix tree 映射，设置状态并回调 domain 激活，错误时打印
// 名称：irq_domain_associate
// 地址：0xc0441a18
// 组件：Linux
// 反编译器：Ghidra 12.2

int irq_domain_associate(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  code *pcVar3;

  iVar1 = irq_get_irq_data(param_2);
  if (*(uint *)(param_1 + 0x28) <= param_3) {
    warn_slowpath_fmt("kernel/irq/irqdomain.c",0x153,"error: hwirq 0x%x is too large for %s\n",
                      param_3,*(undefined4 *)(param_1 + 8));
    return -0x16;
  }
  if (iVar1 == 0) {
    warn_slowpath_fmt("kernel/irq/irqdomain.c",0x156,"error: virq%i is not allocated",param_2);
    iVar1 = -0x16;
  }
  else if (*(int *)(iVar1 + 0x14) == 0) {
    mutex_lock(&DAT_c08153f4);
    *(uint *)(iVar1 + 8) = param_3;
    *(int *)(iVar1 + 0x14) = param_1;
    pcVar3 = *(code **)(*(int *)(param_1 + 0xc) + 8);
    if (pcVar3 != (code *)0x0) {
      iVar2 = (*pcVar3)(param_1,param_2,param_3);
      if (iVar2 != 0) {
        if (iVar2 != -1) {
          printk(&DAT_c074fb94,*(undefined4 *)(param_1 + 8),param_3,param_2,iVar2);
        }
        *(undefined4 *)(iVar1 + 0x14) = 0;
        *(undefined4 *)(iVar1 + 8) = 0;
        mutex_unlock(&DAT_c08153f4);
        return iVar2;
      }
      if ((*(int *)(param_1 + 8) == 0) && (*(int *)(iVar1 + 0x10) != 0)) {
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(*(int *)(iVar1 + 0x10) + 4);
      }
    }
    if (param_3 < *(uint *)(param_1 + 0x30)) {
      *(undefined4 *)(param_1 + param_3 * 4 + 0x3c) = param_2;
    }
    else {
      mutex_lock(&DAT_c0815408);
      __radix_tree_insert(param_1 + 0x34,param_3,0,iVar1);
      mutex_unlock(&DAT_c0815408);
    }
    mutex_unlock(&DAT_c08153f4);
    irq_modify_status(param_2,0x800,0);
    iVar1 = 0;
  }
  else {
    warn_slowpath_fmt("kernel/irq/irqdomain.c",0x158,"error: virq%i is already associated",param_2);
    iVar1 = -0x16;
  }
  return iVar1;
}
