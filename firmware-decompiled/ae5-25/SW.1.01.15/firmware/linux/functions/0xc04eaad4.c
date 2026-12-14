// 功能：overlayfs rename 实现：校验 flags 仅允许合法重命名模式、检查 sticky 权限与源目标类型，复制上层必要目录/对象、处理 lower 白板与 opaque，锁定父目录后执行底层 vfs_rename 并清理旧项。
// 名称：ovl_rename2
// 地址：0xc04eaad4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * ovl_rename2(undefined4 param_1,uint *param_2,undefined4 param_3,uint *param_4,uint param_5)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  int iVar13;
  undefined4 uVar14;
  uint *puVar15;
  uint uVar16;
  undefined4 uVar17;
  uint uVar18;
  uint uVar19;
  ushort *puVar20;
  uint uVar21;
  uint uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;

  uVar16 = *param_2;
  uVar18 = param_5 & 2;
  uVar19 = (uint)((uVar16 & 0x600000) == 0x200000);
  if ((param_5 & 0xfffffffc) != 0) {
    puVar8 = (uint *)0x0;
    puVar9 = (uint *)&DAT_ffffffea;
    goto LAB_c04eac66;
  }
  iVar5 = ovl_dentry_real(param_2[4]);
  puVar20 = *(ushort **)(iVar5 + 0x28);
  iVar5 = ovl_dentry_real(param_2);
  if (((int)((uint)*puVar20 << 0x16) < 0) &&
     (iVar5 = __check_sticky(puVar20,*(undefined4 *)(iVar5 + 0x28)), iVar5 != 0)) {
LAB_c04eac48:
    puVar8 = (uint *)0x0;
    puVar9 = (uint *)0xffffffff;
    goto LAB_c04eac66;
  }
  uVar6 = ovl_path_type(param_2);
  if ((uVar6 & 6) == 2) {
    uVar7 = 0;
  }
  else {
    uVar7 = uVar19;
  }
  if (uVar7 != 0) {
LAB_c04ead5e:
    puVar8 = (uint *)0x0;
    puVar9 = (uint *)&DAT_ffffffee;
    goto LAB_c04eac66;
  }
  if (param_4[10] == 0) {
    iVar5 = ovl_dentry_is_opaque(param_4);
    if (iVar5 == 0) {
      uVar7 = 3;
    }
    else {
      uVar7 = 2;
    }
    bVar2 = false;
  }
  else {
    iVar5 = ovl_dentry_real(param_4[4]);
    puVar20 = *(ushort **)(iVar5 + 0x28);
    iVar5 = ovl_dentry_real(param_4);
    if (((int)((uint)*puVar20 << 0x16) < 0) &&
       (iVar5 = __check_sticky(puVar20,*(undefined4 *)(iVar5 + 0x28)), iVar5 != 0))
    goto LAB_c04eac48;
    uVar21 = *param_4;
    uVar7 = ovl_path_type(param_4);
    bVar2 = (uVar21 & 0x600000) == 0x200000;
    if ((uVar18 != 0) && ((uVar7 & 6) != 2 && bVar2)) goto LAB_c04ead5e;
    if ((uVar7 & 2) == 0) {
      if (-1 < (int)(uVar6 << 0x1e)) {
        iVar5 = ovl_dentry_lower(param_2);
        iVar10 = *(int *)(iVar5 + 0x28);
        iVar5 = ovl_dentry_lower(param_4);
        if (iVar10 == *(int *)(iVar5 + 0x28)) {
LAB_c04eac34:
          puVar8 = (uint *)0x0;
          puVar9 = (uint *)0x0;
          goto LAB_c04eac66;
        }
      }
    }
    else if ((int)(uVar6 << 0x1e) < 0) {
      iVar5 = ovl_dentry_upper(param_2);
      iVar10 = *(int *)(iVar5 + 0x28);
      iVar5 = ovl_dentry_upper(param_4);
      if (iVar10 == *(int *)(iVar5 + 0x28)) goto LAB_c04eac34;
    }
  }
  puVar8 = (uint *)ovl_want_write(param_2);
  if (puVar8 != (uint *)0x0) {
    dput(0);
    return puVar8;
  }
  puVar9 = (uint *)ovl_copy_up(param_2);
  if ((puVar9 == (uint *)0x0) && (puVar9 = (uint *)ovl_copy_up(param_4[4]), puVar9 == (uint *)0x0))
  {
    uStack_44 = param_5 & 0xfffffffe;
    bVar3 = false;
    if (uVar18 == 0) {
      uStack_40 = uVar6 & 1;
      uStack_48 = ovl_override_creds(param_2[0x17]);
      bVar4 = bVar2;
      if ((uVar7 & 6) == 2) {
        bVar4 = false;
      }
      uStack_4c = uVar7 & 1;
      uStack_3c = uStack_40 ^ 1;
      uStack_34 = uStack_4c ^ 1;
      puVar8 = (uint *)0x0;
      if (!bVar4) {
        puVar9 = puVar8;
LAB_c04eabfc:
        puVar8 = puVar9;
        if (uStack_40 == 0) {
          if (param_4[10] == 0 && uStack_4c == 0) {
            uStack_38 = 1;
            uStack_44 = 2;
            uStack_4c = 0;
            uStack_40 = uStack_34;
          }
          else {
            uStack_44 = uStack_44 | 4;
            uStack_38 = 1;
            uStack_40 = uStack_34;
          }
        }
        else if (((uVar16 & 0x600000) == 0x200000) && (param_4[10] == 0 && uStack_4c == 0)) {
          bVar3 = true;
          uStack_44 = 2;
          uStack_4c = 0;
          uStack_38 = 0;
        }
        else {
          uStack_38 = 0;
          uStack_40 = uStack_34;
        }
        goto LAB_c04eacee;
      }
      puVar9 = (uint *)ovl_check_empty_and_clear(param_4);
      if (puVar9 < (uint *)0xfffff001) goto LAB_c04eabfc;
    }
    else {
      puVar9 = (uint *)ovl_copy_up(param_4);
      if (puVar9 != (uint *)0x0) goto LAB_c04eac5c;
      uStack_4c = uVar7 & 1;
      uStack_3c = ~uVar6 & 1;
      uStack_48 = ovl_override_creds(param_2[0x17]);
      uStack_40 = uStack_4c ^ 1;
      puVar8 = (uint *)0x0;
      uStack_38 = uStack_3c;
      uStack_34 = uStack_40;
LAB_c04eacee:
      iVar5 = ovl_dentry_upper(param_2[4]);
      iVar10 = ovl_dentry_upper(param_4[4]);
      puVar11 = (uint *)lock_rename(iVar10,iVar5);
      puVar9 = (uint *)lookup_one_len(param_2[8],iVar5,param_2[7]);
      if (puVar9 < (uint *)0xfffff001) {
        puVar12 = (uint *)ovl_dentry_upper(param_2);
        if (puVar9 == puVar12) {
          puVar12 = (uint *)lookup_one_len(param_4[8],iVar10,param_4[7]);
          if (puVar12 < (uint *)0xfffff001) {
            iVar13 = ovl_dentry_upper(param_4);
            if (iVar13 == 0) {
              if (((*puVar12 & 0x700000) == 0) ||
                 ((uStack_4c == 0 && (iVar13 = ovl_is_whiteout(), iVar13 != 0)))) goto LAB_c04eade6;
LAB_c04ead94:
              puVar11 = (uint *)0xffffff8c;
            }
            else {
              if (puVar8 == (uint *)0x0) {
                puVar15 = (uint *)ovl_dentry_upper(param_4);
                if (puVar12 == puVar15) goto LAB_c04eade6;
                goto LAB_c04ead94;
              }
              if (puVar12 != puVar8) goto LAB_c04ead94;
LAB_c04eade6:
              if (puVar11 == puVar12 || puVar11 == puVar9) goto LAB_c04ead94;
              uVar16 = uVar19 & uVar6 & (uStack_4c ^ 1);
              if ((uVar16 == 0) ||
                 (puVar11 = (uint *)vfs_setxattr(puVar9,"trusted.overlay.opaque","y",1,0),
                 puVar11 == (uint *)0x0)) {
                if (uVar18 == 0) {
                  bVar2 = false;
                }
                if ((bVar2) && ((uVar7 & uStack_38) != 0)) {
                  puVar11 = (uint *)vfs_setxattr(puVar12,"trusted.overlay.opaque","y",1,0);
                  if (puVar11 != (uint *)0x0) goto LAB_c04ead98;
LAB_c04eaed0:
                  uVar14 = *(undefined4 *)(iVar5 + 0x28);
                  uVar17 = *(undefined4 *)(iVar10 + 0x28);
                }
                else {
                  if (uStack_40 != 0 || uStack_38 != 0) goto LAB_c04eaed0;
                  if ((uStack_44 & 0xfffffffd) != 0) {
                    /* WARNING: Does not return */
                    pcVar1 = (code *)software_udf(2,0xc04eaf64);
                    (*pcVar1)();
                  }
                  uVar14 = *(undefined4 *)(iVar5 + 0x28);
                  uVar17 = *(undefined4 *)(iVar10 + 0x28);
                }
                puVar11 = (uint *)vfs_rename(uVar14,puVar9,uVar17,puVar12,0,uStack_44);
                if (puVar11 == (uint *)0x0) {
                  if ((uVar19 & uStack_3c & uStack_4c) != 0) {
                    ovl_remove_opaque(puVar9);
                  }
                  if (bVar2) {
                    if ((uVar6 & uStack_40) != 0) {
                      ovl_remove_opaque(puVar12);
                    }
                    if (uStack_3c != uStack_34) {
                      ovl_dentry_set_opaque(param_2,uStack_34);
LAB_c04eaf18:
                      ovl_dentry_set_opaque(param_4,uStack_3c);
                    }
                  }
                  else if ((uStack_3c != uStack_34) && (ovl_dentry_set_opaque(param_2), uVar18 != 0)
                          ) goto LAB_c04eaf18;
                  if (bVar3) {
                    ovl_cleanup(*(undefined4 *)(iVar5 + 0x28),puVar12);
                  }
                  ovl_dentry_version_inc(param_2[4]);
                  ovl_dentry_version_inc(param_4[4]);
                }
                else {
                  if (uVar16 != 0) {
                    ovl_remove_opaque(puVar9);
                  }
                  if ((bVar2) && ((uVar7 & uStack_38) != 0)) {
                    ovl_remove_opaque(puVar12);
                  }
                }
              }
            }
LAB_c04ead98:
            dput(puVar12);
            puVar12 = puVar11;
          }
        }
        else {
          puVar12 = (uint *)0xffffff8c;
        }
        dput(puVar9);
        puVar9 = puVar12;
      }
      unlock_rename(iVar10,iVar5);
    }
    revert_creds(uStack_48);
  }
  else {
LAB_c04eac5c:
    puVar8 = (uint *)0x0;
  }
  ovl_drop_write(param_2);
LAB_c04eac66:
  dput(puVar8);
  return puVar9;
}
