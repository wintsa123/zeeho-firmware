// 功能：分配 pipe_inode_info：从专用 slab 缓存取对象，初始化互斥锁与等待队列，分配默认 16 个缓冲区的数组，并按当前用户/特权状态和 pipe 页配额进行限制，失败时释放已分配资源返回 NULL。
// 名称：alloc_pipe_info
// 地址：0xc0497d50
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int alloc_pipe_info(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 in_r3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uStack_20;

  piVar4 = *(int **)(*(int *)(*(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc) + 0x308) + 100);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = *piVar4 + 1;
  uStack_20 = in_r3;
  iVar2 = kmem_cache_alloc(_DAT_c08424b0,0x25080c0);
  if (iVar2 != 0) {
    if ((DAT_c081987c < 0x10000) && (iVar3 = capable(0x18), iVar3 == 0)) {
      uVar6 = DAT_c081987c >> 0xc;
    }
    else {
      uVar6 = 0x10;
    }
    puVar5 = (uint *)(piVar4 + 8);
    HintPreloadData(puVar5);
    do {
      ExclusiveAccess(puVar5);
      uVar7 = *puVar5 + uVar6;
      bVar1 = (bool)hasExclusiveAccess(puVar5);
    } while (!bVar1);
    *puVar5 = uVar7;
    if ((0x4000 < uVar7) && (iVar3 = is_unprivileged_user(), iVar3 != 0)) {
      HintPreloadData(puVar5);
      do {
        ExclusiveAccess(puVar5);
        uVar7 = *puVar5 + (1 - uVar6);
        bVar1 = (bool)hasExclusiveAccess(puVar5);
      } while (!bVar1);
      *puVar5 = uVar7;
      uVar6 = 1;
    }
    if ((_DAT_c0843840 == 0 || uVar7 <= _DAT_c0843840) ||
       (iVar3 = is_unprivileged_user(), iVar3 == 0)) {
      iVar3 = __kmalloc(uVar6 * 0x18,0x25080c0);
      *(int *)(iVar2 + 0x44) = iVar3;
      if (iVar3 != 0) {
        __init_waitqueue_head(iVar2 + 0xc,"&pipe->wait",&DAT_c0843844);
        *(uint *)(iVar2 + 0x1c) = uVar6;
        *(int **)(iVar2 + 0x48) = piVar4;
        *(undefined4 *)(iVar2 + 0x30) = 1;
        *(undefined4 *)(iVar2 + 0x34) = 1;
        __mutex_init(iVar2,"&pipe->mutex",&DAT_c0843844);
        return iVar2;
      }
    }
    HintPreloadData(puVar5);
    do {
      ExclusiveAccess(puVar5);
      bVar1 = (bool)hasExclusiveAccess(puVar5);
    } while (!bVar1);
    *puVar5 = *puVar5 - uVar6;
    kfree(iVar2);
  }
  free_uid(piVar4);
  return 0;
}
