// 功能：结束当前 fuse 拷贝页：写方向时刷新并标脏页、释放页引用；读方向时记录页内已拷贝长度；最后清空当前页指针与计数。
// 名称：fuse_copy_finish
// 地址：0xc04deab8
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_copy_finish(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (param_1[4] == 0) {
    iVar2 = param_1[7];
    if (iVar2 != 0) {
      if (*param_1 != 0) {
        flush_dcache_page();
        set_page_dirty_lock(param_1[7]);
        iVar2 = param_1[7];
      }
      if (*(int *)(iVar2 + 0x14) << 0x1f < 0) {
        iVar2 = *(int *)(iVar2 + 0x14) + -1;
      }
      piVar3 = (int *)(iVar2 + 0x10);
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        __put_page();
      }
    }
  }
  else {
    if (*param_1 != 0) {
      *(int *)(param_1[4] + 8) = 0x1000 - param_1[8];
    }
    param_1[4] = 0;
  }
  param_1[7] = 0;
  return;
}
