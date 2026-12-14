// 功能：销毁 clk_lookup 表项：加锁 DAT_c081d5c8 后从全局 clkdev 链表中摘除该节点（更新前后驱指针），解锁并 kfree 释放表项内存。
// 名称：clkdev_drop
// 地址：0xc054d1a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void clkdev_drop(int *param_1)

{
  int iVar1;
  int *piVar2;

  mutex_lock(&DAT_c081d5c8);
  iVar1 = *param_1;
  piVar2 = (int *)param_1[1];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *param_1 = 0x100;
  param_1[1] = 0x200;
  mutex_unlock(&DAT_c081d5c8);
  kfree(param_1);
  return;
}
