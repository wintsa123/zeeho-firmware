// 功能：触发文件租约破坏并等待：用 lease_alloc(0, 写标记) 分配 breaker 锁并设置 flags；取 inode->i_flc_ctx（+0xc0），无租约上下文时 warn_slowpath_null("fs/locks.c",0x5b3) 返回 0；time_out_leases 先清理过期租约；any_leases_conflict 判断是否有冲突，若有则遍历 inode 租约链表查找冲突租约并用 __locks_insert_block 挂起等待（可中断睡眠 schedule_timeout，处理信号），等到租约被解除或超时后重新检查直到无冲突；结束释放临时租约（locks_unlink_lock_ctx/locks_dispose_list/locks_free_lock），返回冲突锁指针或 0
// 名称：__break_lease
// 地址：0xc04bff20
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04c01ca) */
/* WARNING: Removing unreachable block (ram,0xc04bff9a) */
/* WARNING: Removing unreachable block (ram,0xc04c020e) */
/* WARNING: Removing unreachable block (ram,0xc04bffb2) */
/* WARNING: Removing unreachable block (ram,0xc04c01c2) */
/* WARNING: Removing unreachable block (ram,0xc04c0200) */
/* WARNING: Type propagation algorithm not settling */

int * __break_lease(int param_1,uint param_2,int param_3)

{
  int *******pppppppiVar1;
  bool bVar2;
  int *******pppppppiVar3;
  int *piVar4;
  int iVar5;
  int ******ppppppiVar6;
  int *******pppppppiVar7;
  int *******pppppppiVar8;
  int *******pppppppiVar9;
  int *piVar10;
  int iVar11;
  int *******pppppppiVar12;
  int *piVar13;
  int *piVar14;
  int *******pppppppiStack_44;
  int *******pppppppiStack_40;
  undefined1 auStack_3c [24];

  pppppppiStack_44 = (int *******)&pppppppiStack_44;
  pppppppiStack_40 = pppppppiStack_44;
  piVar4 = (int *)lease_alloc(0,(param_2 & 3) != 0);
  if ((int *)0xfffff000 < piVar4) {
    return piVar4;
  }
  piVar4[8] = param_3;
  iVar11 = *(int *)(param_1 + 0xc0);
  if (iVar11 == 0) {
    if (DAT_c0834797 == '\0') {
      DAT_c0834797 = 1;
      warn_slowpath_null("fs/locks.c",0x5b3);
      return (int *)0x0;
    }
    return (int *)0x0;
  }
  DAT_c0819ce8 = DAT_c0819ce8 + 1;
  time_out_leases(param_1,&pppppppiStack_44);
  iVar5 = any_leases_conflict(param_1,piVar4);
  if (iVar5 != 0) {
    pppppppiVar1 = (int *******)(iVar11 + 0x10);
    pppppppiVar8 = (int *******)*pppppppiVar1;
    if (pppppppiVar1 != pppppppiVar8) {
      pppppppiVar3 = (int *******)(*pppppppiVar8 + -1);
      pppppppiVar12 = pppppppiVar8 + -1;
      do {
        while( true ) {
          pppppppiVar9 = pppppppiVar8;
          pppppppiVar7 = pppppppiVar3;
          iVar5 = leases_conflict(pppppppiVar12,piVar4);
          if (iVar5 != 0) break;
LAB_c04bfffa:
          pppppppiVar8 = pppppppiVar7 + 1;
          pppppppiVar3 = (int *******)(*pppppppiVar8 + -1);
          pppppppiVar12 = pppppppiVar7;
          if (pppppppiVar8 == pppppppiVar1) goto LAB_c04c0072;
        }
        ppppppiVar6 = pppppppiVar12[8];
        if ((param_2 & 3) == 0) {
          if (((uint)ppppppiVar6 & 0x300) == 0) {
            pppppppiVar12[8] = (int ******)((uint)ppppppiVar6 | 0x100);
            pppppppiVar12[0x16] = (int ******)0xffff9c64;
            iVar5 = (*(code *)pppppppiVar12[0x18][6])(pppppppiVar12);
            goto joined_r0xc04bfff8;
          }
          goto LAB_c04bfffa;
        }
        if (((uint)ppppppiVar6 & 0x200) != 0) goto LAB_c04bfffa;
        pppppppiVar12[8] = (int ******)((uint)ppppppiVar6 | 0x200);
        pppppppiVar12[0x15] = (int ******)0xffff9c64;
        iVar5 = (*(code *)pppppppiVar12[0x18][6])(pppppppiVar12);
joined_r0xc04bfff8:
        if (iVar5 == 0) goto LAB_c04bfffa;
        locks_unlink_lock_ctx(pppppppiVar12);
        pppppppiStack_44[1] = (int ******)pppppppiVar9;
        pppppppiVar12[1] = (int ******)pppppppiStack_44;
        pppppppiVar12[2] = (int ******)&pppppppiStack_44;
        pppppppiVar8 = pppppppiVar7 + 1;
        pppppppiVar3 = (int *******)(*pppppppiVar8 + -1);
        pppppppiVar12 = pppppppiVar7;
        pppppppiStack_44 = pppppppiVar9;
      } while (pppppppiVar8 != pppppppiVar1);
    }
LAB_c04c0072:
    if (pppppppiVar1 != *(int ********)(iVar11 + 0x10)) {
      if ((param_2 & 0x800) != 0) {
        piVar13 = (int *)0xfffffff5;
        goto LAB_c04c013a;
      }
LAB_c04c00ae:
      do {
        piVar14 = (int *)0x1;
        iVar5 = *(int *)(*(int *)(iVar11 + 0x10) + 0x50);
        if ((iVar5 != 0) && (piVar14 = (int *)(iVar5 + 30000), piVar14 == (int *)0x0)) {
          piVar14 = (int *)0x1;
        }
        __locks_insert_block(*(int *)(iVar11 + 0x10) + -4,piVar4);
        DAT_c0819ce8 = DAT_c0819ce8 + -1;
        locks_dispose_list(&pppppppiStack_44);
        piVar13 = piVar14;
        if (*piVar4 != 0) {
          init_wait_entry(auStack_3c,0);
          piVar10 = piVar4 + 0xd;
          piVar13 = (int *)prepare_to_wait_event(piVar10,auStack_3c,1);
          iVar5 = *piVar4;
          bVar2 = false;
          do {
            if (bVar2 || iVar5 == 0) goto LAB_c04c01b8;
            if (piVar13 != (int *)0x0) goto LAB_c04c00ee;
            piVar14 = (int *)schedule_timeout(piVar14);
            piVar13 = (int *)prepare_to_wait_event(piVar10,auStack_3c,1);
            iVar5 = *piVar4;
            bVar2 = piVar14 == (int *)0x0;
          } while (iVar5 != 0 || piVar14 != (int *)0x0);
          piVar14 = (int *)0x1;
LAB_c04c01b8:
          finish_wait(piVar10,auStack_3c);
          piVar13 = piVar14;
        }
LAB_c04c00ee:
        DAT_c0819ce8 = DAT_c0819ce8 + 1;
        piVar14 = (int *)piVar4[4];
        if (piVar14 != (int *)0x0) {
          iVar5 = piVar4[3];
          *piVar14 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 4) = piVar14;
          }
          piVar4[3] = 0;
          piVar4[4] = 0;
        }
        iVar5 = piVar4[5];
        piVar14 = (int *)piVar4[6];
        *(int **)(iVar5 + 4) = piVar14;
        *piVar14 = iVar5;
        piVar4[5] = (int)(piVar4 + 5);
        piVar4[6] = (int)(piVar4 + 5);
        *piVar4 = 0;
        if ((int)piVar13 < 0) goto LAB_c04c013a;
        if (piVar13 != (int *)0x0) {
          iVar5 = any_leases_conflict(param_1,piVar4);
          if (iVar5 == 0) break;
          goto LAB_c04c00ae;
        }
        time_out_leases(param_1,&pppppppiStack_44);
        iVar5 = any_leases_conflict(param_1,piVar4);
      } while (iVar5 != 0);
    }
  }
  piVar13 = (int *)0x0;
LAB_c04c013a:
  DAT_c0819ce8 = DAT_c0819ce8 + -1;
  locks_dispose_list(&pppppppiStack_44);
  locks_free_lock(piVar4);
  return piVar13;
}
