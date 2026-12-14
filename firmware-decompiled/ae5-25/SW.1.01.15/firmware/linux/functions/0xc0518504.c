// 功能：解除用户映射 bio：遍历 bvec，写方向调用 set_page_dirty_lock 标记页脏，递减并释放每个用户页引用，最后释放 bio 的引用和结构。
// 名称：bio_unmap_user
// 地址：0xc0518504
// 组件：Linux
// 反编译器：Ghidra 12.2

void bio_unmap_user(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  if (*(short *)(param_1 + 0x50) != 0) {
    iVar5 = 0;
    piVar4 = *(int **)(param_1 + 0x58);
    do {
      if (*(uint *)(param_1 + 0xc) >> 0x1d == 0) {
        set_page_dirty_lock(*piVar4);
      }
      iVar2 = *piVar4;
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
      iVar5 = iVar5 + 1;
      if (iVar2 + -1 == 0) {
        __put_page();
      }
      piVar4 = piVar4 + 3;
    } while (iVar5 < (int)(uint)*(ushort *)(param_1 + 0x50));
  }
  bio_put(param_1);
  bio_put(param_1);
  return;
}
