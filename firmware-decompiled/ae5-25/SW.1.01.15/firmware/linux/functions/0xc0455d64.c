// 功能：功能未能确认；可见对 capable、task_active_pid_ns 的调用。
// 名称：sys_acct
// 地址：0xc0455d64
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint sys_acct(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  undefined1 auStack_28 [4];
  uint uStack_24;

  iVar2 = capable(0x14);
  if (iVar2 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    if (param_1 == 0) {
      iVar2 = task_active_pid_ns(*(undefined4 *)(((uint)auStack_28 & 0xffffe000) + 0xc));
      pin_kill(*(undefined4 *)(iVar2 + 0x38));
      return 0;
    }
    uVar3 = getname(param_1);
    if (uVar3 < 0xfffff001) {
      mutex_lock(&DAT_c0816e9c);
      iVar2 = task_active_pid_ns(*(undefined4 *)(((uint)auStack_28 & 0xffffe000) + 0xc));
      iVar4 = kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
      if (iVar4 == 0) {
        uVar5 = 0xfffffff4;
      }
      else {
        uVar5 = file_open_name(uVar3,0x20401,0);
        if (uVar5 < 0xfffff001) {
          if ((**(ushort **)(uVar5 + 0x10) & 0xf000) == 0x8000) {
            uVar7 = *(uint *)(uVar5 + 0x20) & 0x40000;
            if (uVar7 == 0) {
              uStack_24 = uVar7;
              kfree(iVar4);
              filp_close(uVar5,uStack_24);
              uVar5 = 0xfffffffb;
            }
            else {
              uVar7 = mnt_clone_internal(uVar5 + 8);
              if (uVar7 < 0xfffff001) {
                uVar6 = mnt_want_write();
                if (uVar6 == 0) {
                  uVar10 = *(undefined4 *)(uVar5 + 8);
                  *(uint *)(uVar5 + 8) = uVar7;
                  *(undefined4 *)(iVar4 + 0x20) = 1;
                  iVar9 = iVar4 + 0x2c;
                  __init_waitqueue_head(iVar4,"&p->wait",&DAT_c0840e98);
                  *(undefined4 *)(iVar4 + 0xc) = 0;
                  *(undefined4 *)(iVar4 + 0x10) = 0;
                  *(undefined4 *)(iVar4 + 0x14) = 0;
                  *(undefined4 *)(iVar4 + 0x1c) = 0xc0455cf9;
                  *(undefined4 *)(iVar4 + 0x3c) = 0xffff8ad0;
                  *(undefined4 *)(iVar4 + 0x18) = 0;
                  *(uint *)(iVar4 + 0x40) = uVar5;
                  *(int *)(iVar4 + 0x44) = iVar2;
                  __mutex_init(iVar9,"&acct->lock",&DAT_c0840e98);
                  *(undefined4 *)(iVar4 + 0x58) = 0;
                  *(undefined4 *)(iVar4 + 0x48) = 0xffffffe0;
                  *(undefined4 *)(iVar4 + 0x54) = 0xc04557a1;
                  *(int *)(iVar4 + 0x4c) = iVar4 + 0x4c;
                  *(int *)(iVar4 + 0x50) = iVar4 + 0x4c;
                  __init_waitqueue_head(iVar4 + 0x5c,"&x->wait",&DAT_c0840e98);
                  mutex_lock(iVar9);
                  pin_insert(iVar4,uVar10);
                  piVar8 = (int *)(iVar2 + 0x38);
                  HintPreloadData(piVar8);
                  do {
                    ExclusiveAccess(piVar8);
                    iVar2 = *piVar8;
                    bVar1 = (bool)hasExclusiveAccess(piVar8);
                  } while (!bVar1);
                  *piVar8 = iVar4;
                  mutex_unlock(iVar9);
                  pin_kill(iVar2);
                  mnt_drop_write(uVar10);
                  mntput(uVar10);
                  uVar5 = uVar6;
                }
                else {
                  mntput(uVar7);
                  kfree(iVar4);
                  filp_close(uVar5,0);
                  uVar5 = uVar6;
                }
              }
              else {
                kfree(iVar4);
                filp_close(uVar5,0);
                uVar5 = uVar7;
              }
            }
          }
          else {
            kfree(iVar4);
            filp_close(uVar5,0);
            uVar5 = 0xfffffff3;
          }
        }
        else {
          kfree(iVar4);
        }
      }
      mutex_unlock(&DAT_c0816e9c);
      putname(uVar3);
      uVar3 = uVar5;
    }
  }
  return uVar3;
}
