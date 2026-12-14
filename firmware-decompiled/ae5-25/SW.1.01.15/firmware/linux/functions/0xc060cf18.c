// 功能：删除一条 ashmem 区间记录：从所属 area 的区间链表摘除，未固定时同步移出全局 unpinned 链表并更新内存统计，然后释放对象。
// 名称：range_del
// 地址：0xc060cf18
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void range_del(int *param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = param_1[2];
  piVar2 = (int *)param_1[3];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  param_1[2] = 0x100;
  param_1[3] = 0x200;
  if (param_1[7] == 0) {
    piVar2 = (int *)param_1[1];
    iVar1 = *param_1;
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *param_1 = 0x100;
    param_1[1] = 0x200;
    _DAT_c084b1fc = (_DAT_c084b1fc + -1 + param_1[5]) - param_1[6];
  }
  kmem_cache_free(DAT_c0800d30);
  return;
}
