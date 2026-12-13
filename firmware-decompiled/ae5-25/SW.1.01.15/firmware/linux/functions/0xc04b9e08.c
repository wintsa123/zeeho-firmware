// 功能：功能未能确认；可见对 __fdget、user_path_at_empty 的调用。
// 名称：sys_inotify_add_watch
// 地址：0xc04b9e08
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sys_inotify_add_watch(undefined4 param_1,undefined4 param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined1 auStack_30 [4];
  int iStack_2c;

  if (((param_3 & 0x18ff1000) != 0) || ((param_3 & 0xe700efff) == 0)) {
    return 0xffffffea;
  }
  uVar2 = __fdget();
  uVar7 = uVar2 & 0xfffffffc;
  if (uVar7 == 0) {
    return 0xfffffff7;
  }
  if (*(undefined **)(uVar7 + 0x14) != &DAT_c06d38ac) {
    uVar4 = 0xffffffea;
    goto joined_r0xc04b9efc;
  }
  uVar4 = ((param_3 ^ 0x2000000) & 0x3ffffff) >> 0x19;
  if ((int)(param_3 << 7) < 0) {
    uVar4 = uVar4 | 2;
  }
  uVar4 = user_path_at_empty(0xffffff9c,param_2,uVar4,auStack_30,0);
  if (uVar4 != 0) goto joined_r0xc04b9efc;
  uVar4 = inode_permission(*(undefined4 *)(iStack_2c + 0x28),4);
  if (uVar4 == 0) {
    iVar8 = *(int *)(uVar7 + 0x78);
    iVar9 = *(int *)(iStack_2c + 0x28);
    uVar10 = param_3 & 0x84000fff | 0x800a000;
    mutex_lock(iVar8 + 0x28);
    puVar3 = (uint *)fsnotify_find_inode_mark(iVar8,iVar9);
    if (puVar3 == (uint *)0x0) {
LAB_c04b9f3a:
      puVar3 = (uint *)kmem_cache_alloc(DAT_c0800a04,0x24000c0);
      if (puVar3 == (uint *)0x0) {
        uVar4 = 0xfffffff4;
      }
      else {
        fsnotify_init_mark(puVar3,0xc04b9939);
        *puVar3 = uVar10;
        puVar3[0xb] = 0xffffffff;
        if (*(int *)(*(int *)(iVar8 + 0x60) + 0xc) < DAT_c0800a10) {
          idr_preload(0x24000c0);
          uVar4 = idr_alloc_cyclic(iVar8 + 0x48,puVar3,1,0,0x2000000);
          if (-1 < (int)uVar4) {
            puVar3[0xb] = uVar4;
            fsnotify_get_mark(puVar3);
            uVar4 = fsnotify_add_mark_locked(puVar3,iVar8,iVar9,0,0);
            if (uVar4 == 0) {
              piVar5 = (int *)(*(int *)(iVar8 + 0x60) + 0xc);
              HintPreloadData(piVar5);
              do {
                ExclusiveAccess(piVar5);
                bVar1 = (bool)hasExclusiveAccess(piVar5);
              } while (!bVar1);
              *piVar5 = *piVar5 + 1;
              uVar4 = puVar3[0xb];
            }
            else {
              inotify_remove_from_idr(iVar8,puVar3);
            }
          }
        }
        else {
          uVar4 = 0xffffffe4;
        }
        fsnotify_put_mark(puVar3);
      }
    }
    else {
      uVar4 = *puVar3;
      if ((param_3 & 0x20000000) == 0) {
        fsnotify_set_mark_mask_locked(puVar3,uVar10);
      }
      else {
        fsnotify_set_mark_mask_locked(puVar3,uVar10 | uVar4);
      }
      uVar6 = *puVar3;
      if ((uVar4 != uVar6) && ((uVar6 & ~*(uint *)(iVar9 + 0x118)) != 0 || (uVar4 & ~uVar6) != 0)) {
        fsnotify_recalc_inode_mask(iVar9);
      }
      uVar4 = puVar3[0xb];
      fsnotify_put_mark(puVar3);
      if (uVar4 == 0xfffffffe) goto LAB_c04b9f3a;
    }
    mutex_unlock(iVar8 + 0x28);
  }
  path_put(auStack_30);
joined_r0xc04b9efc:
  if ((int)(uVar2 << 0x1f) < 0) {
    fput(uVar7);
    return uVar4;
  }
  return uVar4;
}
