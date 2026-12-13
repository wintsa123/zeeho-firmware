// 功能：功能未能确认；可见对 ns_capable、user_path_mountpoint_at 的调用。
// 名称：sys_umount
// 地址：0xc04a6454
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sys_umount(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  int *piVar5;
  int *******pppppppiVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  bool bVar12;
  undefined1 auStack_40 [4];
  int iStack_3c;
  int *piStack_38;
  int iStack_34;
  int *******pppppppiStack_30;
  int *******pppppppiStack_2c;

  if ((param_2 & 0xfffffff0) != 0) {
    return -0x16;
  }
  iVar1 = ns_capable(*(undefined4 *)
                      (*(int *)(*(int *)(*(int *)(((uint)auStack_40 & 0xffffe000) + 0xc) + 0x334) +
                               0xc) + 0x1c),0x15);
  if (iVar1 == 0) {
    return -1;
  }
  iVar1 = user_path_mountpoint_at(0xffffff9c,param_1,(param_2 & 8) == 0,&piStack_38);
  if (iVar1 != 0) {
    return iVar1;
  }
  piVar9 = piStack_38 + -4;
  if (((iStack_34 != *piStack_38) ||
      (iVar1 = *(int *)(((uint)auStack_40 & 0xffffe000) + 0xc),
      piStack_38[0x19] != *(int *)(*(int *)(iVar1 + 0x334) + 0xc))) || (piStack_38[2] << 8 < 0)) {
    iVar1 = -0x16;
    goto LAB_c04a64b4;
  }
  if ((param_2 & 1) == 0) {
    iVar10 = piStack_38[1];
    if ((int)(param_2 << 0x1d) < 0) {
LAB_c04a64f0:
      if ((piStack_38 == *(int **)(*(int *)(iVar1 + 0x32c) + 0x10)) || ((param_2 & 3) != 0)) {
        iVar1 = -0x16;
        goto LAB_c04a64b4;
      }
      if (piStack_38[5] != 2) {
        _DAT_c08448ac = _DAT_c08448ac + 2;
        iVar1 = -0x10;
        goto LAB_c04a64b4;
      }
      _DAT_c08448ac = _DAT_c08448ac + 2;
      piVar4 = piStack_38 + 0x23;
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        iVar1 = *piVar4;
        bVar12 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar12);
      *piVar4 = 1;
      if (iVar1 == 0) {
        iVar1 = -0xb;
        goto LAB_c04a64b4;
      }
      if ((param_2 & 1) != 0) goto LAB_c04a6540;
      goto LAB_c04a654c;
    }
LAB_c04a6558:
    if ((*(int **)(*(int *)(iVar1 + 0x32c) + 0x10) != piStack_38) || ((param_2 & 2) != 0)) {
      down_write(&DAT_c08199b4);
      iStack_3c = -0x3f7bb790;
      _DAT_c08448ac = _DAT_c08448ac + 1;
      if ((piStack_38[2] & 0x800000U) == 0) {
        bVar12 = 0xfffffffe < _DAT_c08448b8;
        _DAT_c08448b8 = _DAT_c08448b8 + 1;
        _DAT_c08448bc = _DAT_c08448bc + (uint)bVar12;
        iVar1 = 0;
        if (-1 < (int)(param_2 << 0x1e)) {
          pppppppiStack_30 = (int *******)&pppppppiStack_30;
          pppppppiStack_2c = pppppppiStack_30;
LAB_c04a6612:
          iVar10 = 0;
          piVar4 = piVar9;
LAB_c04a6618:
          piVar7 = piVar4;
          piVar11 = piVar7 + 0xb;
          piVar5 = (int *)*piVar11;
          if ((int *)*piVar11 == piVar11) goto LAB_c04a6674;
          do {
            piVar8 = (int *)*piVar5;
            if (piVar5[-7] << 0x17 < 0) {
              piVar4 = piVar5 + -0xd;
              if (piVar5 + -2 != (int *)piVar5[-2]) goto LAB_c04a6618;
              iVar2 = propagate_mount_busy(piVar5 + -0xd,1);
              if (iVar2 == 0) {
                piVar4 = (int *)piVar5[8];
                iVar10 = iVar10 + 1;
                iVar2 = piVar5[7];
                *(int **)(iVar2 + 4) = piVar4;
                *piVar4 = iVar2;
                piVar5[7] = (int)&pppppppiStack_30;
                piVar5[8] = (int)pppppppiStack_2c;
                pppppppiVar6 = (int *******)(piVar5 + 7);
                *pppppppiStack_2c = (int ******)(piVar5 + 7);
                pppppppiStack_2c = pppppppiVar6;
              }
            }
            for (; piVar5 = piVar8, piVar8 == piVar11; piVar8 = (int *)*piVar8) {
LAB_c04a6674:
              if (piVar9 == piVar7) {
                if (iVar10 != 0) goto LAB_c04a66a2;
                iVar10 = propagate_mount_busy(piVar9,2);
                if (iVar10 == 0) {
                  if (piStack_38 + 0xe != (int *)piStack_38[0xe]) {
                    umount_tree(piVar9,3);
                    iVar1 = 0;
                  }
                }
                else {
                  iVar1 = -0x10;
                }
                goto LAB_c04a65aa;
              }
              piVar8 = piVar7 + 0xd;
              piVar7 = (int *)piVar7[2];
              piVar11 = piVar7 + 0xb;
            }
          } while( true );
        }
        if (piStack_38 + 0xe != (int *)piStack_38[0xe]) {
          umount_tree(piVar9,2);
        }
      }
      else {
        iVar1 = -0x16;
      }
LAB_c04a65aa:
      *(int *)(iStack_3c + 0x3c) = *(int *)(iStack_3c + 0x3c) + 1;
      namespace_unlock();
      goto LAB_c04a64b4;
    }
    iVar1 = capable(0x15);
    if (iVar1 != 0) {
      down_write(iVar10 + 0x44);
      iVar1 = 0;
      if (-1 < *(int *)(iVar10 + 0x34) << 0x1f) {
        iVar1 = do_remount_sb(iVar10,1,0,0);
      }
      up_write(iVar10 + 0x44);
      goto LAB_c04a64b4;
    }
  }
  else {
    iVar1 = capable(0x15);
    if (iVar1 != 0) {
      iVar10 = piStack_38[1];
      if ((int)(param_2 << 0x1d) < 0) {
        iVar1 = *(int *)(((uint)auStack_40 & 0xffffe000) + 0xc);
        goto LAB_c04a64f0;
      }
LAB_c04a6540:
      pcVar3 = *(code **)(*(int *)(iVar10 + 0x24) + 0x38);
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(iVar10);
      }
LAB_c04a654c:
      iVar1 = *(int *)(((uint)auStack_40 & 0xffffe000) + 0xc);
      goto LAB_c04a6558;
    }
  }
  iVar1 = -1;
LAB_c04a64b4:
  dput(iStack_34);
  mntput_no_expire(piVar9);
  return iVar1;
LAB_c04a66a2:
  while (&pppppppiStack_30 != (int ********)pppppppiStack_30) {
    pppppppiVar6 = pppppppiStack_30 + -0x14;
    if (pppppppiStack_30[9] != (int ******)0x0) {
      touch_mnt_namespace_part_0();
    }
    umount_tree(pppppppiVar6,3);
  }
  goto LAB_c04a6612;
}
