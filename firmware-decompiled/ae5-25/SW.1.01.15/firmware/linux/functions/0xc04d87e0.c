// 功能：释放簇链：遍历 FAT 项把簇标记为 FREE，处理 discard、同步/镜像 buffer，释放收集的 buffer 并更新空闲簇计数和 FSINFO。
// 名称：fat_free_clusters
// 地址：0xc04d87e0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint fat_free_clusters(int param_1,uint param_2)

{
  longlong lVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ushort *puVar8;
  ushort *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uStack_80;
  int iStack_68;
  int aiStack_64 [3];
  int iStack_58;
  int iStack_54;
  int iStack_50;
  ushort auStack_4c [2];
  int aiStack_48 [9];

  iVar12 = *(int *)(param_1 + 0x1c);
  puVar8 = *(ushort **)(iVar12 + 600);
  iStack_68 = 0;
  bVar3 = false;
  iVar13 = *(int *)(puVar8 + 0x4c);
  iStack_58 = 0;
  aiStack_64[0] = 0;
  aiStack_64[1] = 0;
  iStack_54 = 0;
  iStack_50 = 0;
  auStack_4c[0] = 0;
  auStack_4c[1] = 0;
  mutex_lock(puVar8 + 0x14);
  uVar2 = param_2;
  do {
    param_2 = fat_ent_read(param_1,aiStack_64,param_2);
    if ((int)param_2 < 0) goto LAB_c04d8970;
    if (param_2 == 0) {
      param_2 = 0xfffffffb;
      __fat_fs_error(iVar12,1,"%s: deleting FAT entry beyond EOF","fat_free_clusters");
      goto LAB_c04d8970;
    }
    if ((int)((uint)*(byte *)((int)puVar8 + 0x79) << 0x1a) < 0) {
      if (aiStack_64[0] + 1U != param_2) {
        uVar7 = (uint)*puVar8;
        lVar1 = (ulonglong)(uVar2 - 2) * (ulonglong)uVar7;
        uVar4 = uVar7 * ((aiStack_64[0] + 1U) - uVar2);
        uVar10 = (uint)*(byte *)(iVar12 + 0xc);
        uVar14 = uVar10 - 9;
        uStack_80 = (uint)lVar1;
        uVar6 = uStack_80 + *(uint *)(puVar8 + 0xc);
        blkdev_issue_discard
                  (*(undefined4 *)(iVar12 + 0x6c),0x2400040,uVar6 << (uVar14 & 0xff),
                   uVar7 * (((int)uVar2 >> 0x1f) + -1 + (uint)(1 < uVar2)) +
                   (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4(uStack_80,*(uint *)(puVar8 + 0xc))
                   << (uVar14 & 0xff) | uVar6 << (uVar10 - 0x29 & 0xff) |
                   uVar6 >> (0x29 - uVar10 & 0xff),uVar4 << (uVar14 & 0xff),
                   ((int)uVar4 >> 0x1f) << (uVar14 & 0xff) | uVar4 << (uVar10 - 0x29 & 0xff) |
                   uVar4 >> (0x20 - uVar14 & 0xff),0x2400040,0);
        uVar2 = param_2;
      }
    }
    (**(code **)(iVar13 + 0x10))(aiStack_64,0);
    if (*(int *)(puVar8 + 0x28) != -1) {
      bVar3 = true;
      *(int *)(puVar8 + 0x28) = *(int *)(puVar8 + 0x28) + 1;
    }
    if (8 < (uint)(iStack_58 + iStack_68)) {
      if (*(int *)(iVar12 + 0x34) << 0x1b < 0) {
        uVar4 = fat_sync_bhs(aiStack_48,iStack_68);
        if (uVar4 == 0) goto LAB_c04d8916;
      }
      else {
LAB_c04d8916:
        uVar4 = fat_mirror_bhs(iVar12,aiStack_48,iStack_68);
        if (uVar4 == 0) {
          puVar9 = auStack_4c;
          if (0 < iStack_68) {
            iVar11 = 0;
            iVar5 = iStack_68;
            do {
              puVar9 = puVar9 + 2;
              iVar11 = iVar11 + 1;
              if (*(int *)puVar9 != 0) {
                __brelse();
                iVar5 = iStack_68;
              }
            } while (iVar11 < iVar5);
          }
          iStack_68 = 0;
          goto LAB_c04d8946;
        }
      }
      param_2 = uVar4;
      goto LAB_c04d8970;
    }
LAB_c04d8946:
    fat_collect_bhs(aiStack_48,&iStack_68,aiStack_64);
  } while (param_2 != 0xfffffff);
  if ((-1 < *(int *)(iVar12 + 0x34) << 0x1b) ||
     (param_2 = fat_sync_bhs(aiStack_48,iStack_68), param_2 == 0)) {
    param_2 = fat_mirror_bhs(iVar12,aiStack_48,iStack_68);
  }
LAB_c04d8970:
  aiStack_64[1] = 0;
  if (0 < iStack_58) {
    if (iStack_54 != 0) {
      __brelse();
    }
    if ((1 < iStack_58) && (iStack_50 != 0)) {
      __brelse();
    }
  }
  iVar13 = 0;
  iStack_58 = 0;
  iStack_54 = 0;
  iStack_50 = 0;
  puVar9 = puVar8;
  if (0 < iStack_68) {
    puVar9 = auStack_4c;
  }
  auStack_4c[0] = 0;
  auStack_4c[1] = 0;
  iVar11 = iStack_68;
  if (0 < iStack_68) {
    do {
      puVar9 = puVar9 + 2;
      iVar13 = iVar13 + 1;
      if (*(int *)puVar9 != 0) {
        __brelse();
        iVar11 = iStack_68;
      }
    } while (iVar13 < iVar11);
  }
  mutex_unlock(puVar8 + 0x14);
  if (!bVar3) {
    return param_2;
  }
  mark_fsinfo_dirty(iVar12);
  return param_2;
}
