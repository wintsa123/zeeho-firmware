// 功能：MSDOS 重命名实现：msdos_find 校验源与目标，fat_scan/fat_get_dotdot_entry 检查目录关系，添加新目录项并删除旧项，更新 inode 链接。
// 名称：do_msdos_rename
// 地址：0xc04dd8f0
// 组件：Linux
// 反编译器：Ghidra 12.2

int do_msdos_rename(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                   int param_6,int param_7)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  ushort *puVar6;
  int iVar7;
  ushort uVar8;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_54;
  uint uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_34;
  int iStack_30;

  puVar6 = *(ushort **)(param_3 + 0x28);
  iStack_78 = 0;
  iVar7 = *(int *)(param_6 + 0x28);
  iStack_30 = 0;
  uStack_50 = 0;
  iVar1 = fat_scan(param_1,param_2,&uStack_68);
  if (iVar1 == 0) {
    uVar8 = *puVar6 & 0xf000;
    if (param_1 == param_4) {
      uVar3 = 0;
    }
    else {
      uVar3 = (uint)(uVar8 == 0x4000);
    }
    if ((uVar3 != 0) && (iVar1 = fat_get_dotdot_entry(puVar6,&iStack_78,&iStack_74), iVar1 != 0))
    goto LAB_c04ddae2;
    uVar4 = *(undefined4 *)(puVar6 + -0x18);
    iVar1 = fat_scan(param_4,param_5,&uStack_48);
    if (iVar1 == 0) {
      if (iVar7 == 0) {
        if (iStack_34 == iStack_54) {
          if (param_7 == 0) {
            uVar3 = *(uint *)(puVar6 + -0x18) & 0xfffffffd;
          }
          else {
            uVar3 = *(uint *)(puVar6 + -0x18) | 2;
          }
          *(uint *)(puVar6 + -0x18) = uVar3;
          if (((*(uint *)(*(int *)(param_1 + 0x1c) + 0x34) & 0x90) == 0) &&
             ((*(uint *)(param_1 + 0xc) & 0x41) == 0)) {
            __mark_inode_dirty(puVar6,7);
          }
          else {
            iVar7 = fat_sync_inode();
            if (iVar7 != 0) {
              *(undefined4 *)(puVar6 + -0x18) = uVar4;
              iVar1 = iVar7;
              goto LAB_c04ddab2;
            }
          }
          uVar3 = *(uint *)(param_1 + 0xa8);
          *(uint *)(param_1 + 0xa8) = uVar3 + 1;
          *(uint *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + (uint)(0xfffffffe < uVar3);
          current_time(&uStack_80,param_1);
          *(undefined4 *)(param_1 + 0x40) = uStack_80;
          *(undefined4 *)(param_1 + 0x44) = uStack_7c;
          *(undefined4 *)(param_1 + 0x48) = uStack_80;
          *(undefined4 *)(param_1 + 0x4c) = uStack_7c;
          if (((*(uint *)(*(int *)(param_1 + 0x1c) + 0x34) & 0x90) == 0) &&
             ((*(uint *)(param_1 + 0xc) & 0x41) == 0)) {
            __mark_inode_dirty(param_1,7);
          }
          else {
            fat_sync_inode();
          }
        }
        else {
          iVar1 = -0x16;
        }
      }
      else {
        current_time(&uStack_80,puVar6);
        uStack_70 = uStack_80;
        uStack_6c = uStack_7c;
        if ((uVar8 != 0x4000) || (iVar1 = fat_dir_empty(iVar7), iVar1 == 0)) {
          uStack_88 = *(undefined4 *)(iVar7 + -0x28);
          uStack_84 = *(undefined4 *)(iVar7 + -0x24);
          fat_detach(iVar7);
          goto LAB_c04dd98e;
        }
      }
    }
    else {
      current_time(&uStack_80,puVar6);
      uStack_70 = uStack_80;
      uStack_6c = uStack_7c;
      if ((iVar7 == 0) &&
         (iVar1 = msdos_add_entry(param_4,param_5,(uint)(uVar8 == 0x4000),param_7,0,&uStack_70,
                                  &uStack_48), iVar1 == 0)) {
        uStack_88 = uStack_48;
        uStack_84 = uStack_44;
LAB_c04dd98e:
        uVar5 = *(uint *)(param_4 + 0xa8);
        *(uint *)(param_4 + 0xa8) = uVar5 + 1;
        *(uint *)(param_4 + 0xac) = *(int *)(param_4 + 0xac) + (uint)(0xfffffffe < uVar5);
        fat_detach(puVar6);
        fat_attach(puVar6,extraout_r1,uStack_88,uStack_84);
        if (param_7 == 0) {
          uVar5 = *(uint *)(puVar6 + -0x18) & 0xfffffffd;
        }
        else {
          uVar5 = *(uint *)(puVar6 + -0x18) | 2;
        }
        *(uint *)(puVar6 + -0x18) = uVar5;
        if (((*(uint *)(*(int *)(param_4 + 0x1c) + 0x34) & 0x90) == 0) &&
           ((*(uint *)(param_4 + 0xc) & 0x41) == 0)) {
          __mark_inode_dirty(puVar6,7);
        }
        else {
          iVar1 = fat_sync_inode(puVar6);
          if (iVar1 != 0) {
            fat_detach(puVar6);
            fat_attach(puVar6,extraout_r1_02,uStack_68,uStack_64);
            *(undefined4 *)(puVar6 + -0x18) = uVar4;
            if (iVar7 == 0) {
              fat_remove_entries(param_4,&uStack_48);
              iStack_30 = 0;
              goto LAB_c04ddaba;
            }
            fat_attach(iVar7,extraout_r1_03,uStack_88,uStack_84);
            goto LAB_c04ddab2;
          }
        }
        if (uVar3 == 0) {
          iVar1 = fat_remove_entries(param_1,&uStack_68);
          uStack_50 = uVar3;
          if (iVar1 == 0) {
LAB_c04dda48:
            uVar3 = *(uint *)(param_1 + 0xa8);
            *(uint *)(param_1 + 0xa8) = uVar3 + 1;
            *(uint *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + (uint)(0xfffffffe < uVar3);
            *(undefined4 *)(param_1 + 0x40) = uStack_70;
            *(undefined4 *)(param_1 + 0x44) = uStack_6c;
            *(undefined4 *)(param_1 + 0x48) = uStack_70;
            *(undefined4 *)(param_1 + 0x4c) = uStack_6c;
            if (((*(uint *)(*(int *)(param_1 + 0x1c) + 0x34) & 0x90) == 0) &&
               ((*(uint *)(param_1 + 0xc) & 0x41) == 0)) {
              __mark_inode_dirty(param_1,7);
            }
            else {
              fat_sync_inode();
            }
            iVar1 = 0;
            if (iVar7 != 0) {
              drop_nlink(iVar7);
              if (uVar8 == 0x4000) {
                drop_nlink(iVar7);
              }
              *(undefined4 *)(iVar7 + 0x48) = uStack_70;
              *(undefined4 *)(iVar7 + 0x4c) = uStack_6c;
              iVar1 = 0;
            }
          }
          else {
            fat_detach(puVar6);
            fat_attach(puVar6,extraout_r1_00,uStack_68,uStack_64);
            *(undefined4 *)(puVar6 + -0x18) = uVar4;
            if (iVar7 == 0) {
              uVar5 = fat_remove_entries(param_4,&uStack_48);
              uVar3 = 1;
              goto LAB_c04ddcee;
            }
            fat_attach(iVar7,extraout_r1_01,uStack_88,uStack_84);
            uVar3 = 1;
LAB_c04ddbb8:
            uVar5 = fat_sync_inode(iVar7);
            if ((int)(uVar5 | uVar3) < 0) goto LAB_c04ddbc6;
          }
        }
        else {
          uVar2 = *(undefined4 *)(param_4 + -0x34);
          *(short *)(iStack_74 + 0x1a) = (short)uVar2;
          *(short *)(iStack_74 + 0x14) = (short)((uint)uVar2 >> 0x10);
          mark_buffer_dirty_inode(iStack_78,puVar6);
          if ((((*(uint *)(*(int *)(param_4 + 0x1c) + 0x34) & 0x90) == 0) &&
              ((*(uint *)(param_4 + 0xc) & 0x41) == 0)) ||
             (iVar1 = sync_dirty_buffer(iStack_78), iVar1 == 0)) {
            drop_nlink(param_1);
            if (iVar7 == 0) {
              inc_nlink(param_4);
            }
            iVar1 = fat_remove_entries(param_1,&uStack_68);
            uStack_50 = 0;
            if (iVar1 == 0) goto LAB_c04dda48;
          }
          uVar2 = *(undefined4 *)(param_1 + -0x34);
          *(short *)(iStack_74 + 0x1a) = (short)uVar2;
          *(short *)(iStack_74 + 0x14) = (short)((uint)uVar2 >> 0x10);
          mark_buffer_dirty_inode(iStack_78,puVar6);
          uVar3 = sync_dirty_buffer(iStack_78);
          fat_detach(puVar6);
          uVar3 = uVar3 | 1;
          fat_attach(puVar6,extraout_r1_04,uStack_68,uStack_64);
          *(undefined4 *)(puVar6 + -0x18) = uVar4;
          if (iVar7 != 0) {
            fat_attach(iVar7,extraout_r1_05,uStack_88,uStack_84);
            goto LAB_c04ddbb8;
          }
          uVar5 = fat_remove_entries(param_4,&uStack_48);
LAB_c04ddcee:
          iStack_30 = 0;
          if (-1 < (int)(uVar3 | uVar5)) goto LAB_c04ddaba;
LAB_c04ddbc6:
          __fat_fs_error(*(undefined4 *)(param_4 + 0x1c),1,"%s: Filesystem corrupted (i_pos %lld)",
                         "do_msdos_rename",uStack_48,uStack_44);
        }
      }
    }
  }
  else {
LAB_c04ddae2:
    iVar1 = -5;
  }
LAB_c04ddab2:
  if (iStack_30 != 0) {
    __brelse();
  }
LAB_c04ddaba:
  if (iStack_78 != 0) {
    __brelse();
  }
  if (uStack_50 != 0) {
    __brelse();
  }
  return iVar1;
}
