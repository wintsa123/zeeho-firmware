// 功能：功能未能确认；可见对 printk、set_freezable 的调用。
// 名称：yaffs_bg_thread_fn
// 地址：0xc04ef9d8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04efaa6) */
/* WARNING: Removing unreachable block (ram,0xc04efaac) */
/* WARNING: Removing unreachable block (ram,0xc04efab8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 yaffs_bg_thread_fn(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_40 [8];
  int iStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;

  iVar5 = *(int *)(param_1 + 0xac);
  iVar3 = -30000;
  if (DAT_c081a3c0 << 10 < 0) {
    printk(&DAT_c075afa4,param_1);
  }
  set_freezable();
  if (*(int *)(iVar5 + 0x14) != 0) {
    iVar4 = iVar3;
    do {
      if (DAT_c081a3c0 << 10 < 0) {
        printk(&DAT_c075afd4);
      }
      iVar1 = kthread_should_stop();
      if (iVar1 != 0) {
        return 0;
      }
      if (((_DAT_c083fdc0 == 0) ||
          (iVar1 = freezing_slow_path(*(undefined4 *)(((uint)auStack_40 & 0xffffe000) + 0xc)),
          iVar1 == 0)) || (iVar1 = __refrigerator(0), iVar1 == 0)) {
        yaffs_gross_lock(param_1);
        if (iVar3 + 30000 < 0) {
          iVar3 = -0x74cc;
          yaffs_update_dirty_dirs(param_1);
        }
        if (iVar4 + 30000 < 0) {
          if (*(int *)(param_1 + 0xec) == 0) {
            uVar2 = yaffs_bg_gc_urgency(param_1);
            yaffs_bg_gc(param_1,uVar2);
            if (uVar2 < 2) {
              if (uVar2 == 0) {
                iVar4 = -0x7468;
              }
              else {
                iVar4 = -0x7525;
              }
            }
            else {
              iVar4 = -0x752a;
            }
            goto LAB_c04efa22;
          }
          yaffs_gross_unlock();
          iVar1 = iVar3;
LAB_c04efa2e:
          if (iVar3 + 30000 < 0) {
            iVar4 = -0x74cc;
          }
          else {
            iVar4 = iVar3;
          }
        }
        else {
LAB_c04efa22:
          yaffs_gross_unlock(param_1);
          iVar1 = iVar4;
          if (-1 < iVar4 - iVar3) goto LAB_c04efa2e;
        }
        init_timer_key(auStack_40,0,0);
        puStack_30 = *(undefined4 **)(((uint)auStack_40 & 0xffffe000) + 0xc);
        iStack_38 = iVar4 + 1;
        uStack_34 = 0xc04ee3b5;
        *puStack_30 = 1;
        add_timer(auStack_40);
        schedule();
        del_timer(auStack_40);
        iVar4 = iVar1;
      }
    } while (*(int *)(iVar5 + 0x14) != 0);
  }
  return 0;
}
