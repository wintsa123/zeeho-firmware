// 功能：功能未能确认；可见对 capable、getname_flags 的调用。
// 名称：sys_renameat2
// 地址：0xc049cad8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * sys_renameat2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    uint param_5)

{
  undefined4 uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  int iStack_90;
  uint uStack_80;
  uint uStack_7c;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  undefined1 auStack_48 [4];
  int iStack_44;
  int iStack_40;
  undefined1 auStack_38 [4];
  int iStack_34;
  int iStack_30;

  iStack_5c = 0;
  if ((param_5 & 0xfffffff8) == 0) {
    if ((param_5 & 5) == 0) {
      if (((int)(param_5 << 0x1d) < 0) && (iVar7 = capable(0x1b), iVar7 == 0)) {
        return (uint *)0xffffffff;
      }
      uStack_7c = param_5 & 2;
      uStack_80 = 0;
      if (uStack_7c == 0) {
        uStack_80 = 0x800;
      }
    }
    else {
      if ((int)(param_5 << 0x1e) < 0) goto LAB_c049cdc6;
      uStack_7c = param_5 & 4;
      if (uStack_7c != 0) {
        iVar7 = capable(0x1b);
        if (iVar7 == 0) {
          return (uint *)0xffffffff;
        }
        uStack_7c = 0;
      }
      uStack_80 = 0x800;
    }
    iStack_90 = 2;
    uVar9 = 0;
    while( true ) {
      uVar1 = getname_flags(param_2,0);
      puVar2 = (uint *)filename_parentat(param_1,uVar1,uVar9,&iStack_58,auStack_48,&iStack_64);
      if ((uint *)0xfffff000 < puVar2) break;
      uVar1 = getname_flags(param_4,0);
      puVar3 = (uint *)filename_parentat(param_3,uVar1,uVar9,&iStack_50,auStack_38,&iStack_60);
      if ((uint *)0xfffff000 < puVar3) goto LAB_c049cc16;
      if (iStack_58 != iStack_50) {
        puVar8 = (uint *)&DAT_ffffffee;
LAB_c049cb76:
        dput(iStack_4c);
        mntput(iStack_50);
        putname(puVar3);
        puVar3 = puVar8;
LAB_c049cc16:
        dput(iStack_54);
        mntput(iStack_58);
        putname(puVar2);
        return puVar3;
      }
      if (iStack_64 != 0) {
        puVar8 = (uint *)0xfffffff0;
        goto LAB_c049cb76;
      }
      if (iStack_60 != 0) {
        puVar8 = (uint *)(-0x10 - (param_5 & 1));
        goto LAB_c049cb76;
      }
      puVar8 = (uint *)mnt_want_write();
      if (puVar8 == (uint *)0x0) {
LAB_c049cc38:
        do {
          puVar4 = (uint *)lock_rename(iStack_4c,iStack_54);
          puVar8 = (uint *)__lookup_hash(auStack_48,iStack_54,uVar9);
          if (puVar8 < (uint *)0xfffff001) {
            if ((*puVar8 & 0x700000) == 0) {
              puVar5 = (uint *)0xfffffffe;
            }
            else {
              puVar5 = (uint *)__lookup_hash(auStack_38,iStack_4c,uStack_80 | uVar9);
              if (puVar5 < (uint *)0xfffff001) {
                if ((param_5 & 1) == 0) {
                  if (uStack_7c == 0) {
LAB_c049cc94:
                    if ((*puVar8 & 0x600000) == 0x200000) {
                      if (puVar4 == puVar8) goto LAB_c049cd88;
                      if (uStack_7c == 0) {
                        puVar10 = (uint *)0xffffffd9;
                      }
                      else {
                        puVar10 = (uint *)&DAT_ffffffea;
                      }
                    }
                    else {
                      if (*(char *)(iStack_40 + iStack_44) != '\0') goto LAB_c049cd60;
                      if (uStack_7c == 0) {
                        if (*(char *)(iStack_30 + iStack_34) != '\0') goto LAB_c049cd60;
                        if (puVar4 == puVar8) goto LAB_c049cd88;
                        puVar10 = (uint *)0xffffffd9;
                      }
                      else {
                        if (puVar4 == puVar8) {
LAB_c049cd88:
                          puVar10 = (uint *)&DAT_ffffffea;
                          goto LAB_c049ccd4;
                        }
                        puVar10 = (uint *)&DAT_ffffffea;
                      }
                    }
                    if (puVar4 != puVar5) {
                      puVar10 = (uint *)vfs_rename(*(undefined4 *)(iStack_54 + 0x28),puVar8,
                                                   *(undefined4 *)(iStack_4c + 0x28),puVar5,
                                                   &iStack_5c,param_5);
                    }
                  }
                  else {
                    if ((*puVar5 & 0x700000) == 0) goto LAB_c049cda0;
                    if (((*puVar5 & 0x600000) == 0x200000) ||
                       (*(char *)(iStack_30 + iStack_34) == '\0')) goto LAB_c049cc94;
LAB_c049cd60:
                    puVar10 = (uint *)0xffffffec;
                  }
                }
                else if ((*puVar5 & 0x700000) == 0) {
                  if (uStack_7c == 0) goto LAB_c049cc94;
LAB_c049cda0:
                  puVar10 = (uint *)0xfffffffe;
                }
                else {
                  puVar10 = (uint *)0xffffffef;
                }
LAB_c049ccd4:
                dput(puVar5);
                puVar5 = puVar10;
              }
            }
            dput(puVar8);
            puVar8 = puVar5;
          }
          unlock_rename(iStack_4c,iStack_54);
          if (iStack_5c == 0) break;
          iVar7 = *(int *)(iStack_5c + 0xc0);
          if ((iVar7 == 0) ||
             ((piVar6 = *(int **)(iVar7 + 0x10), piVar6 == (int *)(iVar7 + 0x10) &&
              (piVar6 == (int *)*(int *)(iVar7 + 0x14))))) {
            iput(iStack_5c);
            iStack_5c = 0;
            goto LAB_c049cc38;
          }
          puVar8 = (uint *)__break_lease(iStack_5c,1,4);
          iput(iStack_5c);
          iStack_5c = 0;
        } while (puVar8 == (uint *)0x0);
        mnt_drop_write(iStack_58);
      }
      if (puVar8 != (uint *)0xffffff8c) goto LAB_c049cb76;
      uVar9 = 0x20;
      dput(iStack_4c);
      mntput(iStack_50);
      putname(puVar3);
      dput(iStack_54);
      mntput(iStack_58);
      putname(puVar2);
      if (iStack_90 == 1) {
        return (uint *)0xffffff8c;
      }
      iStack_90 = 1;
    }
  }
  else {
LAB_c049cdc6:
    puVar2 = (uint *)&DAT_ffffffea;
  }
  return puVar2;
}
