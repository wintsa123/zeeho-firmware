// 功能：挂载系统调用主实现：解析 MS_* 标志并映射为 MNT_* 与传播类型，路径查找后区分 MS_REMOUNT（调用 do_remount_sb 并同步 mount 标志）、MS_BIND（clone_mnt/copy_tree 后 attach_recursive_mnt 或 graft_tree）、MS_SHARED/SLAVE/PRIVATE/UNBINDABLE（change_mnt_propagation）与普通挂载（get_fs_type + vfs_kern_mount + do_add_mount）；含 MS_MOVE 时的子树校验、命名空间权限检查及失败清理
// 名称：do_mount
// 地址：0xc04a6e38
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint do_mount(char *param_1,undefined4 param_2,char *param_3,uint param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  undefined4 auStack_48 [2];
  int *piStack_40;
  uint *puStack_3c;
  int *piStack_38;
  uint *puStack_34;
  int iStack_30;
  int iStack_2c;

  if ((param_4 & 0xffff0000) == 0xc0ed0000) {
    param_4 = param_4 & 0xffff;
  }
  if (param_5 != 0) {
    *(undefined1 *)(param_5 + 0xfff) = 0;
  }
  auStack_48[0] = 0;
  uVar1 = user_path_at_empty(0xffffff9c,param_2,1,&piStack_40);
  if (uVar1 != 0) {
    return uVar1;
  }
  uVar1 = ns_capable(*(undefined4 *)
                      (*(int *)(*(int *)(*(int *)(((uint)auStack_48 & 0xffffe000) + 0xc) + 0x334) +
                               0xc) + 0x1c),0x15);
  piVar8 = piStack_40;
  if ((uVar1 == 0) || ((int)(param_4 << 0x19) < 0)) {
LAB_c04a7018:
    uVar7 = 0xffffffff;
    goto LAB_c04a701c;
  }
  if ((param_4 & 0x400) == 0) {
    uVar13 = 0x20;
  }
  else {
    uVar13 = 0;
  }
  if ((int)(param_4 << 0x1e) < 0) {
    uVar13 = uVar13 | 1;
  }
  if ((int)(param_4 << 0x1d) < 0) {
    uVar13 = uVar13 | 2;
  }
  if ((int)(param_4 << 0x1c) < 0) {
    uVar13 = uVar13 | 4;
  }
  if ((param_4 & 0x400) != 0) {
    uVar13 = uVar13 | 8;
  }
  if ((int)(param_4 << 0x14) < 0) {
    uVar13 = uVar13 | 0x10;
  }
  if ((int)(param_4 << 7) < 0) {
    uVar13 = uVar13 & 0xffffffd7;
  }
  if ((int)(param_4 << 0x1f) < 0) {
    uVar13 = uVar13 | 0x40;
  }
  if ((param_4 & 0x1200c20) == 0x20) {
    uVar13 = piStack_40[2] & 0x38U | uVar13 & 0xffffffc7;
  }
  if ((int)(param_4 << 0x1a) < 0) {
    iVar2 = piStack_40[1];
    if ((piStack_40[0x19] !=
         *(int *)(*(int *)(*(int *)(((uint)auStack_48 & 0xffffe000) + 0xc) + 0x334) + 0xc)) ||
       (puStack_3c != (uint *)*piStack_40)) goto LAB_c04a71d2;
    uVar1 = piStack_40[2];
    if ((((((int)(uVar1 << 9) < 0) && ((uVar13 & 0x40) == 0)) ||
         (((int)(uVar1 << 10) < 0 && ((uVar13 & 2) == 0)))) ||
        (((int)(uVar1 << 0xb) < 0 && ((uVar13 & 1) == 0)))) ||
       ((((int)(uVar1 << 0xc) < 0 && ((uVar13 & 4) == 0)) ||
        (((int)(uVar1 << 0xd) < 0 && (((uVar13 ^ uVar1) & 0x38) != 0)))))) goto LAB_c04a7018;
    iVar12 = iVar2 + 0x44;
    down_write(iVar12);
    if ((param_4 & 0x1000) == 0) {
      iVar3 = capable(0x15);
      if (iVar3 == 0) {
        uVar7 = 0xffffffff;
      }
      else {
        uVar7 = do_remount_sb(iVar2,param_4 & 0x929ff3d1,param_5,0);
LAB_c04a7338:
        if (uVar7 == 0) goto LAB_c04a70a0;
      }
    }
    else {
      if (piStack_40[2] << 0x19 < 0) {
        uVar1 = 1;
      }
      else {
        uVar1 = *(uint *)(piStack_40[1] + 0x34) & 1;
      }
      if ((param_4 & 1) != uVar1) {
        if ((param_4 & 1) != 0) {
          _DAT_c08448ac = _DAT_c08448ac + 1;
          piStack_40[2] = piStack_40[2] | 0x200;
          if (piStack_40[6] == 0) {
            piStack_40[2] = piStack_40[2] | 0x40;
            uVar7 = 0;
          }
          else {
            uVar7 = 0xfffffff0;
          }
          piStack_40[2] = piStack_40[2] & 0xfffffdff;
          _DAT_c08448ac = _DAT_c08448ac + 1;
          goto LAB_c04a7338;
        }
        _DAT_c08448ac = _DAT_c08448ac + 1;
        piStack_40[2] = piStack_40[2] & 0xffffffbf;
        _DAT_c08448ac = _DAT_c08448ac + 1;
      }
LAB_c04a70a0:
      _DAT_c08448ac = _DAT_c08448ac + 1;
      piVar8[2] = piVar8[2] & 0xffffff80U | uVar13;
      if (piVar8[0x19] != 0) {
        touch_mnt_namespace_part_0();
      }
      _DAT_c08448ac = _DAT_c08448ac + 1;
      uVar7 = 0;
    }
    up_write(iVar12);
    goto LAB_c04a701c;
  }
  if (-1 < (int)(param_4 << 0x13)) {
    if ((param_4 & 0x1e0000) == 0) {
      if ((int)(param_4 << 0x12) < 0) {
        if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
          uVar13 = kern_path(param_1,1,&piStack_38);
          uVar7 = uVar13;
          if (uVar13 != 0) goto LAB_c04a701c;
          uVar7 = lock_mount(&piStack_40);
          if (uVar7 < 0xfffff001) {
            if (piStack_40[0x19] ==
                *(int *)(*(int *)(*(int *)(((uint)auStack_48 & 0xffffe000) + 0xc) + 0x334) + 0xc)) {
              if (((piStack_40[0x19] == piStack_38[0x19]) && ((piStack_38[2] & 0x800000U) == 0)) &&
                 (puStack_34 == (uint *)*piStack_38)) {
                piVar8 = piStack_38 + -4;
                if (piVar8 != (int *)piStack_38[-2]) {
                  if ((*puStack_3c & 0x600000) == 0x200000) {
                    uVar11 = *puStack_34 & 0x700000;
                    if (uVar11 != 0x200000) goto LAB_c04a74a4;
LAB_c04a74b0:
                    if (-1 < ((int *)piStack_38[-2])[6] << 0x13) {
                      if ((piStack_40[2] << 0x13 < 0) && (piVar8 != (int *)0x0)) {
                        piVar9 = piVar8;
                        do {
                          if (piVar9[6] << 0x12 < 0) goto LAB_c04a73d2;
                          piVar10 = (int *)piVar9[0xb];
                          if (piVar10 == piVar9 + 0xb) {
                            do {
                              if (piVar8 == piVar9) goto LAB_c04a74f2;
                              piVar10 = (int *)piVar9[0xd];
                              piVar9 = (int *)piVar9[2];
                            } while (piVar10 == piVar9 + 0xb);
                          }
                          piVar9 = piVar10 + -0xd;
                        } while (piVar9 != (int *)0x0);
                      }
LAB_c04a74f2:
                      piVar9 = piStack_40 + -4;
                      do {
                        if (piVar9 == (int *)piVar9[2]) {
                          uVar1 = attach_recursive_mnt(piVar8,piStack_40 + -4,uVar7,&iStack_30);
                          if (uVar1 != 0) goto LAB_c04a7622;
                          piVar8 = (int *)piStack_38[0x11];
                          iVar2 = piStack_38[0x10];
                          *(int **)(iVar2 + 4) = piVar8;
                          *piVar8 = iVar2;
                          piStack_38[0x10] = (int)(piStack_38 + 0x10);
                          piStack_38[0x11] = (int)(piStack_38 + 0x10);
                          unlock_mount(uVar7);
                          goto LAB_c04a7532;
                        }
                        bVar14 = piVar8 != piVar9;
                        piVar9 = (int *)piVar9[2];
                      } while (bVar14);
                      uVar1 = 0xffffffd8;
LAB_c04a7622:
                      unlock_mount(uVar7);
                      uVar7 = uVar1;
                      goto LAB_c04a71aa;
                    }
                  }
                  else {
                    uVar11 = *puStack_34 & 0x700000;
                    if (uVar11 != 0x200000) {
                      uVar1 = 0;
LAB_c04a74a4:
                      if ((uVar11 == 0x300000) == uVar1) goto LAB_c04a74b0;
                    }
                  }
                }
              }
LAB_c04a73d2:
              unlock_mount(uVar7);
              uVar7 = 0xffffffea;
            }
            else {
              unlock_mount();
              uVar7 = 0xffffffea;
            }
          }
          else if (uVar7 == 0) {
LAB_c04a7532:
            path_put(&iStack_30);
            uVar7 = uVar13;
          }
LAB_c04a71aa:
          path_put(&piStack_38);
          goto LAB_c04a701c;
        }
      }
      else if (param_3 != (char *)0x0) {
        iVar2 = get_fs_type(param_3);
        if (iVar2 == 0) {
          uVar7 = 0xffffffed;
          goto LAB_c04a701c;
        }
        uVar1 = vfs_kern_mount_part_0(iVar2,param_4 & 0x929ff3f1,param_1,param_5);
        if (0xfffff000 < uVar1) {
          put_filesystem(iVar2);
          uVar7 = uVar1;
          goto LAB_c04a701c;
        }
        if ((*(int *)(iVar2 + 4) << 0x1d < 0) &&
           (iVar12 = *(int *)(uVar1 + 4), *(int *)(iVar12 + 0x274) == 0)) {
          pcVar4 = strchr(param_3,0x2e);
          if (pcVar4 == (char *)0x0) {
            pcVar5 = "";
LAB_c04a7564:
            uVar6 = kstrdup(pcVar5,0x24000c0);
            *(undefined4 *)(iVar12 + 0x274) = uVar6;
            uVar7 = 0xfffffff4;
            if (*(int *)(*(int *)(uVar1 + 4) + 0x274) != 0) goto LAB_c04a6f5e;
          }
          else {
            pcVar5 = pcVar4 + 1;
            if (pcVar4[1] != '\0') goto LAB_c04a7564;
            uVar7 = 0xffffffea;
          }
          if (uVar1 != 0) {
            if (*(int *)(uVar1 + 0x8c) != 0) {
              *(undefined4 *)(uVar1 + 0x8c) = 0;
            }
            mntput_no_expire(uVar1 - 0x10);
          }
          put_filesystem(iVar2);
          goto LAB_c04a701c;
        }
LAB_c04a6f5e:
        put_filesystem(iVar2);
        iVar2 = *(int *)(*(int *)(*(int *)(((uint)auStack_48 & 0xffffe000) + 0xc) + 0x334) + 0xc);
        if ((*(undefined **)(iVar2 + 0x1c) == &DAT_c0808774) ||
           (uVar7 = *(uint *)(*(int *)(uVar1 + 4) + 0x38), -1 < (int)(uVar7 << 0x1b))) {
LAB_c04a72fc:
          uVar7 = do_add_mount(uVar1 - 0x10,&piStack_40,uVar13);
          if ((uVar7 != 0) && (uVar1 != 0)) {
            if (*(int *)(uVar1 + 0x8c) != 0) {
              *(undefined4 *)(uVar1 + 0x8c) = 0;
            }
            mntput_no_expire(uVar1 - 0x10);
          }
          goto LAB_c04a701c;
        }
        if ((uVar7 & 6) == 6) {
          down_read(&DAT_c08199b4);
          piVar8 = (int *)(iVar2 + 0x14);
          piVar9 = (int *)*piVar8;
          if (piVar8 != piVar9) {
            do {
              iVar2 = piVar9[-0xd];
              if ((*(int *)(iVar2 + 0x20) == *(int *)(*(int *)(uVar1 + 4) + 0x20)) &&
                 (piVar9[-0xe] == *(int *)(iVar2 + 0x40))) {
                uVar7 = piVar9[-0xc];
                if (*(int *)(iVar2 + 0x34) << 0x1f < 0) {
                  uVar7 = uVar7 | 0x400000;
LAB_c04a73de:
                  if ((uVar13 & 0x40) == 0) goto LAB_c04a727a;
                }
                else if ((uVar7 & 0x400000) != 0) goto LAB_c04a73de;
                if (((uVar7 & 0x40000) == 0) || (((uVar13 ^ uVar7) & 0x38) == 0)) {
                  piVar10 = (int *)piVar9[-7];
                  while( true ) {
                    if (piVar9 + -7 == piVar10) {
                      uVar13 = uVar13 | uVar7 & 0x440000;
                      up_read(&DAT_c08199b4);
                      goto LAB_c04a72fc;
                    }
                    if ((piVar10[-7] << 8 < 0) &&
                       (iVar2 = is_empty_dir_inode(*(undefined4 *)(piVar10[-10] + 0x28)), iVar2 == 0
                       )) break;
                    piVar10 = (int *)*piVar10;
                  }
                }
              }
LAB_c04a727a:
              piVar9 = (int *)*piVar9;
            } while (piVar8 != piVar9);
          }
          up_read(&DAT_c08199b4);
        }
        else if (DAT_c0834781 == '\0') {
          DAT_c0834781 = '\x01';
          warn_slowpath_fmt("fs/namespace.c",0xd69,"Expected s_iflags to contain 0x%lx\n",6);
        }
        if (uVar1 != 0) {
          if (*(int *)(uVar1 + 0x8c) != 0) {
            *(undefined4 *)(uVar1 + 0x8c) = 0;
          }
          mntput_no_expire(uVar1 - 0x10);
          uVar7 = 0xffffffff;
          goto LAB_c04a701c;
        }
        goto LAB_c04a7018;
      }
    }
    else if ((((puStack_3c == (uint *)*piStack_40) && ((param_4 & 0x928133f1) == 0)) &&
             (uVar1 = param_4 & 0x929f33f1, uVar1 != 0)) && ((uVar1 - 1 & uVar1) == 0)) {
      piVar8 = piStack_40 + -4;
      down_write(&DAT_c08199b4);
      if ((uVar1 != 0x100000) ||
         (uVar7 = invent_group_ids(piVar8,(param_4 & 0x4000) != 0), uVar7 == 0)) {
        _DAT_c08448ac = _DAT_c08448ac + 1;
        piVar9 = piVar8;
        if (piVar8 != (int *)0x0) {
          while (change_mnt_propagation(piVar9,uVar1), (param_4 & 0x4000) != 0) {
            piVar10 = (int *)piVar9[0xb];
            if (piVar10 == piVar9 + 0xb) {
              do {
                if (piVar8 == piVar9) goto LAB_c04a7250;
                piVar10 = (int *)piVar9[0xd];
                piVar9 = (int *)piVar9[2];
              } while (piVar10 == piVar9 + 0xb);
            }
            piVar9 = piVar10 + -0xd;
            if (piVar9 == (int *)0x0) break;
          }
        }
LAB_c04a7250:
        _DAT_c08448ac = _DAT_c08448ac + 1;
        uVar7 = 0;
      }
      namespace_unlock();
      goto LAB_c04a701c;
    }
LAB_c04a71d2:
    uVar7 = 0xffffffea;
    goto LAB_c04a701c;
  }
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) goto LAB_c04a71d2;
  uVar7 = kern_path(param_1,5,&iStack_30);
  if (uVar7 != 0) goto LAB_c04a701c;
  if ((*(undefined **)(iStack_2c + 0x58) == &DAT_c06d3500) &&
     (*(undefined4 **)(iStack_2c + 100) == &DAT_c06d2f70)) {
    iVar12 = *(int *)(*(int *)(iStack_2c + 0x28) + 0x120);
    uVar13 = *(uint *)(iVar12 + 0x28);
    iVar2 = *(int *)(*(int *)(*(int *)(((uint)auStack_48 & 0xffffe000) + 0xc) + 0x334) + 0xc);
    uVar1 = *(uint *)(iVar2 + 0x2c);
    bVar14 = uVar13 <= uVar1;
    if (uVar1 == uVar13) {
      bVar14 = *(uint *)(iVar12 + 0x24) <= *(uint *)(iVar2 + 0x28);
    }
    if (!bVar14) goto LAB_c04a70fe;
    uVar7 = 0xffffffea;
  }
  else {
LAB_c04a70fe:
    uVar7 = lock_mount(&piStack_40);
    iVar2 = iStack_2c;
    if (uVar7 < 0xfffff001) {
      if (((*(int *)(iStack_30 + 8) << 0x12 < 0) ||
          (piStack_40[0x19] !=
           *(int *)(*(int *)(*(int *)(((uint)auStack_48 & 0xffffe000) + 0xc) + 0x334) + 0xc))) ||
         ((piStack_40[0x19] != *(int *)(iStack_30 + 100) &&
          (*(undefined **)(iStack_2c + 0x58) != &DAT_c06d3500)))) {
LAB_c04a7138:
        uVar1 = 0xffffffea;
      }
      else {
        if ((param_4 & 0x4000) == 0) {
          piVar8 = (int *)(iStack_30 + 0x1c);
          piVar9 = (int *)*piVar8;
          if (piVar8 != piVar9) {
            do {
              iVar12 = is_subdir(piVar9[-10],iVar2);
              if ((iVar12 != 0) && (piVar9[-7] << 8 < 0)) goto LAB_c04a7138;
              piVar9 = (int *)*piVar9;
            } while (piVar8 != piVar9);
          }
          uVar13 = clone_mnt(iStack_30 + -0x10,iStack_2c,0);
        }
        else {
          uVar13 = copy_tree(iStack_30 + -0x10,iStack_2c,0x80);
        }
        if (uVar13 < 0xfffff001) {
          *(uint *)(uVar13 + 0x18) = *(uint *)(uVar13 + 0x18) & 0xff7fffff;
          uVar1 = graft_tree(uVar13,piStack_40 + -4,uVar7);
          if (uVar1 != 0) {
            _DAT_c08448ac = _DAT_c08448ac + 1;
            umount_tree(uVar13,1);
            _DAT_c08448ac = _DAT_c08448ac + 1;
          }
        }
        else {
          uVar1 = uVar13;
        }
      }
      unlock_mount(uVar7);
      uVar7 = uVar1;
    }
  }
  path_put(&iStack_30);
LAB_c04a701c:
  path_put(&piStack_40);
  return uVar7;
}
