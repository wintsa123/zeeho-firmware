// 功能：功能未能确认；可见对 fsnotify_alloc_group、kmem_cache_alloc 的调用。
// 名称：sys_inotify_init1
// 地址：0xc04b9cf0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint sys_inotify_init1(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uStack_20;

  uVar2 = DAT_c0800a08;
  if ((param_1 & 0xfff7f7ff) == 0) {
    uStack_20 = param_4;
    uVar3 = fsnotify_alloc_group(&PTR_inotify_handle_event_1_c06d3884);
    if (uVar3 < 0xfffff001) {
      iVar4 = kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
      if (iVar4 == 0) {
        uVar5 = 0xfffffff4;
        fsnotify_destroy_group(uVar3);
      }
      else {
        *(int *)(uVar3 + 0x44) = iVar4;
        fsnotify_init_event(iVar4,0,0x4000);
        *(undefined4 *)(iVar4 + 0x14) = 0;
        *(undefined4 *)(iVar4 + 0x18) = 0;
        *(undefined4 *)(iVar4 + 0x10) = 0xffffffff;
        *(undefined4 *)(uVar3 + 0x1c) = uVar2;
        idr_init(uVar3 + 0x48);
        piVar6 = *(int **)(*(int *)(*(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc) + 0x308) + 100);
        HintPreloadData(piVar6);
        do {
          ExclusiveAccess(piVar6);
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = *piVar6 + 1;
        *(int **)(uVar3 + 0x60) = piVar6;
        piVar6 = (int *)(*(int *)(uVar3 + 0x60) + 0x10);
        HintPreloadData(piVar6);
        do {
          ExclusiveAccess(piVar6);
          iVar4 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar4 + 1;
        if (DAT_c0800a0c < iVar4 + 1) {
          fsnotify_destroy_group(uVar3);
          return 0xffffffe8;
        }
        uVar5 = anon_inode_getfd("inotify",&DAT_c06d38ac,uVar3,param_1);
        if ((int)uVar5 < 0) {
          fsnotify_destroy_group(uVar3);
          return uVar5;
        }
      }
    }
    else {
      uVar5 = uVar3;
    }
  }
  else {
    uVar5 = 0xffffffea;
  }
  return uVar5;
}
