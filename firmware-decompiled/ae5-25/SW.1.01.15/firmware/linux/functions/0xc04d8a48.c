// 功能：分配簇：加锁扫描 FAT 查找空闲项，标记为结束簇、收集并同步 buffer、更新 FSINFO；空间不足时返回 -ENOSPC 或 -ENOSPC/-EIO。
// 名称：fat_alloc_clusters
// 地址：0xc04d8a48
// 组件：Linux
// 反编译器：Ghidra 12.2

int fat_alloc_clusters(int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *piStack_a4;
  int iStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  uint uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  uint uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int aiStack_48 [9];

  iVar9 = *(int *)(param_1 + 0x1c);
  iVar5 = *(int *)(iVar9 + 600);
  iVar11 = *(int *)(iVar5 + 0x98);
  if (4 < param_3) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)software_udf(2,0xc04d8cb0);
    (*pcVar4)();
  }
  iVar2 = iVar5 + 0x28;
  mutex_lock(iVar2);
  if ((*(uint *)(iVar5 + 0x50) == 0xffffffff) ||
     (*(int *)(iVar5 + 0x54) == 0 || param_3 <= *(uint *)(iVar5 + 0x50))) {
    uVar3 = *(uint *)(iVar5 + 0x1c);
    uVar10 = 0;
    iStack_90 = 0;
    uStack_80 = *(int *)(iVar5 + 0x4c) + 1;
    iStack_58 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    iStack_54 = 0;
    iStack_50 = 0;
    iStack_4c = 0;
    iStack_74 = 0;
    uStack_7c = 0;
    iStack_70 = 0;
    iStack_6c = 0;
    iStack_68 = 0;
    if (2 < uVar3) {
      uVar7 = 2;
      do {
        uStack_7c = 0;
        if (uVar3 <= uStack_80) {
          uStack_80 = 2;
        }
        puVar8 = *(undefined4 **)(*(int *)(iVar9 + 600) + 0x98);
        if (0 < iStack_74) {
          if (iStack_70 != 0) {
            __brelse();
          }
          if ((1 < iStack_74) && (iStack_6c != 0)) {
            __brelse();
          }
        }
        iStack_74 = 0;
        iStack_6c = 0;
        iStack_70 = 0;
        iStack_68 = 0;
        (*(code *)*puVar8)(iVar9,uStack_80,&uStack_8c,&uStack_88);
        pcVar4 = (code *)puVar8[2];
        iVar1 = (*pcVar4)(iVar9,&uStack_80,uStack_8c,pcVar4,uStack_88,uStack_84);
        if (iVar1 != 0) {
          param_3 = uVar10;
          if (uVar10 != 0) {
            param_3 = 1;
          }
          goto LAB_c04d8bca;
        }
        do {
          iVar1 = (**(code **)(iVar11 + 0xc))(&uStack_80);
          uVar3 = uStack_80;
          if (iVar1 == 0) {
            (**(code **)(iVar11 + 0x10))(&uStack_80,0xfffffff);
            if (iStack_58 != 0) {
              (**(code **)(iVar11 + 0x10))(&uStack_64,uVar3);
            }
            fat_collect_bhs(aiStack_48,&iStack_90,&uStack_80);
            *(uint *)(iVar5 + 0x4c) = uVar3;
            if (*(int *)(iVar5 + 0x50) != -1) {
              *(int *)(iVar5 + 0x50) = *(int *)(iVar5 + 0x50) + -1;
            }
            param_2[uVar10] = uVar3;
            uVar10 = uVar10 + 1;
            if (param_3 == uVar10) {
              mutex_unlock(iVar2);
              mark_fsinfo_dirty(iVar9);
              uStack_7c = 0;
              if (iStack_74 < 1) {
                if (param_3 != 0) {
                  param_3 = 1;
                }
                goto LAB_c04d8c64;
              }
              if (param_3 != 0) {
                param_3 = 1;
              }
              iVar1 = 0;
              goto LAB_c04d8be0;
            }
            uStack_64 = uStack_80;
            uStack_60 = uStack_7c;
            uStack_5c = uStack_78;
            iStack_58 = iStack_74;
            iStack_54 = iStack_70;
            iStack_50 = iStack_6c;
            iStack_4c = iStack_68;
          }
          uVar7 = uVar7 + 1;
          if (*(uint *)(iVar5 + 0x1c) == uVar7) goto LAB_c04d8bb4;
          iVar1 = (**(code **)(*(int *)(iVar5 + 0x98) + 0x14))(&uStack_80);
          if (iVar1 == 0) {
            uVar3 = *(uint *)(iVar5 + 0x1c);
            break;
          }
          uVar3 = *(uint *)(iVar5 + 0x1c);
        } while (uStack_80 < uVar3);
      } while (uVar7 < uVar3);
LAB_c04d8bb4:
      if (uVar10 != 0) {
        uVar10 = 1;
      }
    }
    iVar1 = -0x1c;
    *(undefined4 *)(iVar5 + 0x50) = 0;
    *(undefined4 *)(iVar5 + 0x54) = 1;
    param_3 = uVar10;
LAB_c04d8bca:
    mutex_unlock(iVar2);
    mark_fsinfo_dirty(iVar9);
    uStack_7c = 0;
    if (iStack_74 < 1) {
      iStack_74 = 0;
      iStack_70 = 0;
      iStack_6c = 0;
      iStack_68 = 0;
    }
    else {
LAB_c04d8be0:
      uStack_7c = 0;
      if (iStack_70 != 0) {
        __brelse();
      }
      if ((1 < iStack_74) && (iStack_6c != 0)) {
        __brelse();
      }
      iStack_74 = 0;
      iStack_70 = 0;
      iStack_6c = 0;
      iStack_68 = 0;
      if (iVar1 == 0) {
LAB_c04d8c64:
        piStack_a4 = aiStack_48;
        iStack_68 = 0;
        iStack_6c = 0;
        iStack_70 = 0;
        iStack_74 = 0;
        iVar5 = inode_needs_sync(param_1);
        if ((iVar5 == 0) || (iVar1 = fat_sync_bhs(piStack_a4,iStack_90), iVar1 == 0)) {
          iVar1 = fat_mirror_bhs(iVar9,piStack_a4,iStack_90);
        }
      }
    }
    piVar6 = &iStack_4c;
    if (0 < iStack_90) {
      iVar9 = 0;
      iVar5 = iStack_90;
      do {
        piVar6 = piVar6 + 1;
        if (*piVar6 != 0) {
          __brelse();
          iVar5 = iStack_90;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar5);
    }
    if (iVar1 == 0) {
      param_3 = 0;
    }
    if (param_3 != 0) {
      fat_free_clusters(param_1,*param_2);
      return iVar1;
    }
  }
  else {
    iVar1 = -0x1c;
    mutex_unlock(iVar2);
  }
  return iVar1;
}
