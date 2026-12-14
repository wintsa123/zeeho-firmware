// 功能：从全局链表和 radix tree 中删除 irq_domain 并释放其内存
// 名称：irq_domain_remove
// 地址：0xc04418b0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void irq_domain_remove(int *param_1)

{
  int iVar1;
  int *piVar2;
  bool bVar3;

  mutex_lock(&DAT_c08153f4);
  if (param_1[0xe] != 0) {
    warn_slowpath_null("kernel/irq/irqdomain.c",0x8c);
  }
  piVar2 = (int *)param_1[1];
  iVar1 = *param_1;
  bVar3 = _DAT_c083fdb0 == param_1;
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *param_1 = 0x100;
  param_1[1] = 0x200;
  if (bVar3) {
    _DAT_c083fdb0 = (int *)0x0;
  }
  mutex_unlock(&DAT_c08153f4);
  kfree(param_1);
  return;
}
