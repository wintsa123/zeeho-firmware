// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：sys_epoll_create1
// 地址：0xc04ba8ec
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint sys_epoll_create1(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uStack_18;

  if ((param_1 & 0xfff7ffff) == 0) {
    piVar5 = *(int **)(*(int *)(*(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc) + 0x308) + 100);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    uStack_18 = param_4;
    iVar2 = kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
    if (iVar2 != 0) {
      __mutex_init(iVar2,"&ep->mtx",0xc0844984);
      uVar6 = param_1 & 0x80000 | 2;
      __init_waitqueue_head(iVar2 + 0xc,"&ep->wq",0xc0844984);
      __init_waitqueue_head(iVar2 + 0x14,"&ep->poll_wait",0xc0844984);
      *(int **)(iVar2 + 0x30) = piVar5;
      *(int *)(iVar2 + 0x1c) = iVar2 + 0x1c;
      *(int *)(iVar2 + 0x20) = iVar2 + 0x1c;
      *(undefined4 *)(iVar2 + 0x24) = 0;
      *(undefined4 *)(iVar2 + 0x28) = 0xffffffff;
      uVar3 = get_unused_fd_flags(uVar6);
      uVar4 = uVar3;
      if (-1 < (int)uVar3) {
        uVar4 = anon_inode_getfile("[eventpoll]",&DAT_c06d3924,iVar2,uVar6);
        if (uVar4 < 0xfffff001) {
          *(uint *)(iVar2 + 0x34) = uVar4;
          fd_install(uVar3);
          return uVar3;
        }
        put_unused_fd(uVar3);
      }
      ep_free(iVar2);
      return uVar4;
    }
    uVar4 = 0xfffffff4;
    free_uid(piVar5);
  }
  else {
    uVar4 = 0xffffffea;
  }
  return uVar4;
}
