// 功能：创建 upper 对象或硬链接：以覆盖凭证基础上构造新 creds 并将 fsuid/fsgid 设为父目录对应值，必要时创建/链接真实 inode、复制属性并设置 opaque/redirect xattr。
// 名称：ovl_create_or_link.part.0
// 地址：0xc04eb234
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ovl_create_or_link_part_0
               (int param_1,short *param_2,int param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  ushort uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  short *psVar13;
  uint uStack_7c;
  int *piStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  ushort auStack_5c [28];

  uVar3 = ovl_override_creds(*(undefined4 *)(param_1 + 0x5c));
  piVar4 = (int *)prepare_creds();
  if (piVar4 == (int *)0x0) {
    revert_creds(uVar3);
    return 0xfffffff4;
  }
  piVar4[7] = *(int *)(param_2 + 2);
  piVar4[8] = *(int *)(param_2 + 4);
  piVar5 = (int *)override_creds();
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    iVar10 = *piVar5;
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = iVar10 + -1;
  if (iVar10 + -1 == 0) {
    __put_cred();
  }
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar10 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar10 + -1;
  if (iVar10 + -1 == 0) {
    __put_cred(piVar4);
    iVar10 = ovl_dentry_is_opaque(param_1);
  }
  else {
    iVar10 = ovl_dentry_is_opaque(param_1);
  }
  if (iVar10 == 0) {
    iVar10 = ovl_dentry_upper(*(undefined4 *)(param_1 + 0x10));
    iVar6 = *(int *)(iVar10 + 0x28);
    if ((param_5 == 0) && (-1 < *(int *)(*(int *)(iVar6 + 0x1c) + 0x34) << 0xf)) {
      uVar2 = current_umask();
      *(ushort *)(param_3 + 0xc) = *(ushort *)(param_3 + 0xc) & ~uVar2;
    }
    down_write(iVar6 + 100);
    uStack_7c = lookup_one_len(*(undefined4 *)(param_1 + 0x20),iVar10,
                               *(undefined4 *)(param_1 + 0x1c));
    if (uStack_7c < 0xfffff001) {
      uVar7 = ovl_create_real(iVar6,uStack_7c,param_3,param_4,param_5,0);
      if (uVar7 == 0) {
        ovl_instantiate(param_1,param_2,uStack_7c,param_5 != 0);
        uStack_7c = 0;
      }
      dput(uStack_7c);
      uStack_7c = uVar7;
    }
    up_write(iVar6 + 100);
    goto LAB_c04eb424;
  }
  iVar10 = ovl_workdir(param_1);
  uVar11 = *(undefined4 *)(iVar10 + 0x28);
  iVar6 = ovl_dentry_upper(*(undefined4 *)(param_1 + 0x10));
  uVar12 = *(undefined4 *)(iVar6 + 0x28);
  if (iVar10 == 0) {
    warn_slowpath_null("fs/overlayfs/dir.c",0x184);
    revert_creds(uVar3);
    return 0xffffffe2;
  }
  if (param_5 == 0) {
    uStack_7c = posix_acl_create(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x28),param_3 + 0xc,
                                 &piStack_64,&piStack_68);
    if (uStack_7c != 0) goto LAB_c04eb424;
    uStack_7c = ovl_lock_rename_workdir(iVar10,iVar6);
    if (uStack_7c == 0) goto LAB_c04eb2e0;
  }
  else {
    uStack_7c = ovl_lock_rename_workdir(iVar10,iVar6);
    if (uStack_7c != 0) goto LAB_c04eb424;
LAB_c04eb2e0:
    uStack_7c = ovl_lookup_temp(iVar10,param_1);
    if (uStack_7c < 0xfffff001) {
      uVar7 = lookup_one_len(*(undefined4 *)(param_1 + 0x20),iVar6,*(undefined4 *)(param_1 + 0x1c));
      if (uVar7 < 0xfffff001) {
        uVar8 = ovl_create_real(uVar11,uStack_7c,param_3,param_4,param_5,1);
        uVar9 = uVar8;
        if (uVar8 == 0) {
          if (param_5 == 0) {
            uVar2 = *(ushort *)(param_3 + 0xc);
            if (((uVar2 & 0xf000) == 0xa000) || (**(ushort **)(uStack_7c + 0x28) == uVar2)) {
LAB_c04eb544:
              if (((piStack_68 == (int *)0x0) ||
                  (uVar9 = ovl_set_upper_acl_part_0(uStack_7c,"system.posix_acl_access"), uVar9 == 0
                  )) && ((piStack_64 == (int *)0x0 ||
                         (uVar9 = ovl_set_upper_acl_part_0(uStack_7c,"system.posix_acl_default"),
                         uVar9 == 0)))) {
                if ((*(ushort *)(param_3 + 0xc) & 0xf000) != 0x4000) goto LAB_c04eb338;
                uVar9 = vfs_setxattr(uStack_7c,"trusted.overlay.opaque","y",1,0);
                if ((uVar9 == 0) &&
                   (uVar9 = vfs_rename(uVar11,uStack_7c,uVar12,uVar7,0,2), uVar9 == 0)) {
                  ovl_cleanup(uVar11,uVar7);
                  goto LAB_c04eb352;
                }
              }
            }
            else {
              mmioset(auStack_5c,0,0x34);
              uStack_60 = 1;
              auStack_5c[0] = uVar2;
              down_write(*(int *)(uStack_7c + 0x28) + 100);
              uVar9 = notify_change(uStack_7c,&uStack_60,0);
              up_write(*(int *)(uStack_7c + 0x28) + 100);
              if (uVar9 == 0) goto LAB_c04eb544;
            }
          }
          else {
LAB_c04eb338:
            uVar9 = vfs_rename(uVar11,uStack_7c,uVar12,uVar7,0,0);
            if (uVar9 == 0) {
LAB_c04eb352:
              ovl_instantiate(param_1,param_2,uStack_7c,param_5 != 0);
              uStack_7c = 0;
              uVar9 = uVar8;
              goto LAB_c04eb368;
            }
          }
          ovl_cleanup(uVar11,uStack_7c);
        }
LAB_c04eb368:
        dput(uVar7);
        uVar7 = uVar9;
      }
      dput(uStack_7c);
      uStack_7c = uVar7;
    }
    unlock_rename(iVar10,iVar6);
    if (param_5 != 0) goto LAB_c04eb424;
  }
  if (piStack_68 != (int *)0x0) {
    HintPreloadData(piStack_68);
    do {
      ExclusiveAccess(piStack_68);
      iVar10 = *piStack_68;
      bVar1 = (bool)hasExclusiveAccess(piStack_68);
    } while (!bVar1);
    *piStack_68 = iVar10 + -1;
    if (iVar10 + -1 == 0) {
      call_rcu_sched(piStack_68 + 1,4);
    }
  }
  if (piStack_64 != (int *)0x0) {
    HintPreloadData(piStack_64);
    do {
      ExclusiveAccess(piStack_64);
      iVar10 = *piStack_64;
      bVar1 = (bool)hasExclusiveAccess(piStack_64);
    } while (!bVar1);
    *piStack_64 = iVar10 + -1;
    if (iVar10 + -1 == 0) {
      call_rcu_sched(piStack_64 + 1,4);
    }
  }
LAB_c04eb424:
  revert_creds(uVar3);
  if (uStack_7c == 0) {
    iVar10 = ovl_dentry_upper(param_1);
    psVar13 = *(short **)(iVar10 + 0x28);
    if (*param_2 != *psVar13) {
      warn_slowpath_null("fs/overlayfs/dir.c",0x20a);
    }
    if (*(int *)(param_2 + 2) != *(int *)(psVar13 + 2)) {
      warn_slowpath_null("fs/overlayfs/dir.c",0x20b);
    }
    if (*(int *)(param_2 + 4) != *(int *)(psVar13 + 4)) {
      warn_slowpath_null("fs/overlayfs/dir.c",0x20c);
    }
  }
  return uStack_7c;
}
