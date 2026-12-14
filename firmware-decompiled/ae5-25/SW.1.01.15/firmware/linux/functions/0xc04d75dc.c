// 功能：向 FAT 目录添加目录项：扫描空闲槽、按需分配新目录簇、写入短名/LFN 目录项并同步，失败回滚并报告目录损坏或空间不足。
// 名称：fat_add_entries
// 地址：0xc04d75dc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fat_add_entries(int param_1,void *param_2,uint param_3,uint *param_4)

{
  code *pcVar1;
  int iVar2;
  uint *puVar3;
  uint extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar4;
  uint extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  int iVar5;
  int *piVar6;
  int iVar7;
  size_t sVar8;
  ushort *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  size_t sVar20;
  uint uVar21;
  uint uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  uint uVar25;
  int iVar26;
  bool bVar27;
  longlong lVar28;
  undefined8 uVar29;
  void *pvStack_98;
  int iStack_88;
  uint uStack_70;
  char *pcStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint auStack_5c [14];

  iVar17 = *(int *)(param_1 + 0x1c);
  uVar22 = 0;
  iVar5 = *(int *)(iVar17 + 600);
  uVar13 = 0;
  uStack_70 = 0;
  param_4[4] = param_3;
  uStack_68 = 0;
  uStack_64 = 0;
  iVar12 = 0;
LAB_c04d7612:
  do {
    iVar18 = iVar12;
    if (((uStack_70 == 0) || (pcStack_6c == (char *)0x0)) ||
       (*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 600) + 0x88) + -1 <=
        (int)pcStack_6c - *(int *)(uStack_70 + 0x1c) >> 5)) {
      iVar2 = fat__get_entry(param_1,&uStack_68,&uStack_70,&pcStack_6c);
      if (iVar2 < 0) {
        if (*(int *)(param_1 + 0x24) != 1) {
          if (*(int *)(param_1 + -0x38) == 0) {
            uVar23 = 0xfffffffb;
            fat_msg(iVar17,&DAT_c07552e8,"Corrupted directory (i_pos %lld)",0,
                    *(undefined4 *)(param_1 + -0x28),*(undefined4 *)(param_1 + -0x24));
            goto LAB_c04d775a;
          }
          break;
        }
        if (*(char *)(iVar5 + 9) == ' ') break;
      }
      else if ((int)uStack_64 < (int)(uint)(uStack_68 < 0x200000)) goto LAB_c04d7654;
LAB_c04d7756:
      uVar23 = 0xffffffe4;
LAB_c04d775a:
      if (uStack_70 != 0) {
        __brelse();
      }
      if (iVar12 < 1) {
        return uVar23;
      }
      puVar14 = auStack_5c + 2;
      do {
        puVar3 = puVar14 + 1;
        if (*puVar14 != 0) {
          __brelse();
        }
        puVar14 = puVar3;
      } while (auStack_5c + 2 + iVar12 != puVar3);
      return uVar23;
    }
    pcStack_6c = pcStack_6c + 0x20;
    bVar27 = 0xffffffdf < uStack_68;
    uStack_68 = uStack_68 + 0x20;
    uStack_64 = uStack_64 + bVar27;
    if ((int)(uint)(uStack_68 < 0x200000) <= (int)uStack_64) goto LAB_c04d7756;
LAB_c04d7654:
    if (*pcStack_6c != -0x1b && *pcStack_6c != '\0') {
      if (0 < iVar12) {
        puVar14 = auStack_5c + 2;
        do {
          puVar3 = puVar14 + 1;
          if (*puVar14 != 0) {
            __brelse();
          }
          puVar14 = puVar3;
        } while (auStack_5c + 2 + iVar12 != puVar3);
      }
      iVar12 = 0;
      uVar22 = 0;
      uVar13 = 0;
      goto LAB_c04d7612;
    }
    if (uStack_70 != uVar13) {
      piVar6 = (int *)(uStack_70 + 0x38);
      HintPreloadData(piVar6);
      do {
        ExclusiveAccess(piVar6);
        bVar27 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar27);
      *piVar6 = *piVar6 + 1;
      iVar18 = iVar12 + 1;
      auStack_5c[iVar12 + 2] = uStack_70;
      uVar13 = uStack_70;
    }
    uVar22 = uVar22 + 1;
    iVar12 = iVar18;
  } while (param_3 != uVar22);
  sVar20 = uVar22 * 0x20;
  iVar12 = param_3 - uVar22;
  bVar27 = uStack_68 < sVar20;
  uStack_68 = uStack_68 + uVar22 * -0x20;
  uVar13 = uStack_64 - bVar27;
  pvStack_98 = param_2;
  uStack_64 = uVar13;
  if (uVar22 == 0) {
LAB_c04d778c:
    if (iVar12 == 0) {
LAB_c04d7794:
      param_4[5] = (uint)pcStack_6c;
      param_4[6] = uStack_70;
      param_4[2] = uStack_68;
      param_4[3] = uStack_64;
      uVar22 = *(uint *)(uStack_70 + 0x10);
      uVar13 = *(uint *)(*(int *)(iVar17 + 600) + 0x8c);
      iVar12 = (int)pcStack_6c - *(int *)(uStack_70 + 0x1c);
      iVar5 = *(int *)(uStack_70 + 0x14);
      *param_4 = uVar22 << (uVar13 & 0xff) | iVar12 >> 5;
      param_4[1] = iVar5 << (uVar13 & 0xff) | uVar22 << (uVar13 - 0x20 & 0xff) |
                   uVar22 >> (0x20 - uVar13 & 0xff) | iVar12 >> 0x1f;
      return 0;
    }
    iVar18 = *(int *)(param_1 + 0x1c);
    uVar13 = iVar12 * 0x20;
    puVar9 = *(ushort **)(iVar18 + 600);
    uVar21 = *(int *)(puVar9 + 2) + -1 + uVar13 >> (puVar9[1] & 0xff);
    if (2 < (int)uVar21) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc04d7b56);
      (*pcVar1)();
    }
    lVar28 = fat_alloc_clusters(param_1,auStack_5c,uVar21);
    if ((int)lVar28 == 0) {
      sVar20 = 0;
      iVar12 = 0;
      iStack_88 = 0;
      do {
        iVar2 = iStack_88;
        uVar15 = (uint)*puVar9;
        uVar10 = auStack_5c[iStack_88];
        lVar28 = (ulonglong)(uVar10 - 2) * (ulonglong)uVar15;
        uVar11 = (uint)lVar28;
        uVar25 = uVar11 + *(uint *)(puVar9 + 0xc);
        uVar11 = uVar15 * (((int)uVar10 >> 0x1f) + -1 + (uint)(1 < uVar10)) +
                 (int)((ulonglong)lVar28 >> 0x20) + (uint)CARRY4(uVar11,*(uint *)(puVar9 + 0xc));
        uVar10 = uVar11 + CARRY4(uVar15,uVar25);
        bVar27 = uVar10 <= uVar11;
        if (uVar11 == uVar10) {
          bVar27 = uVar15 + uVar25 <= uVar25;
        }
        if (!bVar27) {
          uVar16 = uVar25;
          uVar19 = uVar11;
          puVar14 = auStack_5c + iVar12 + 5;
LAB_c04d7986:
          puVar3 = (uint *)__getblk_gfp(*(undefined4 *)(iVar18 + 0x6c),
                                        *(undefined4 *)(iVar18 + 0x10),uVar16,uVar19,
                                        *(undefined4 *)(iVar18 + 0x10),8);
          *puVar14 = (uint)puVar3;
          if (puVar3 == (uint *)0x0) {
            puVar14 = auStack_5c + 4;
            if (0 < iVar12) {
              puVar3 = puVar14 + iVar12;
              do {
                puVar14 = puVar14 + 1;
                if (*puVar14 != 0) {
                  __bforget();
                }
              } while (puVar3 != puVar14);
            }
            fat_free_clusters(param_1,auStack_5c[0]);
            lVar28 = CONCAT44(extraout_r1_03,0xfffffff4);
            goto LAB_c04d7b38;
          }
          sVar20 = *(uint *)(iVar18 + 0x10);
          if (uVar13 <= *(uint *)(iVar18 + 0x10)) {
            sVar20 = uVar13;
          }
          disableIRQinterrupts();
          uVar4 = *puVar3;
          *puVar3 = uVar4 | 4;
          if ((int)(uVar4 << 0x1d) < 0) {
            __lock_buffer();
          }
          mmiocpy(*(void **)(*puVar14 + 0x1c),pvStack_98,sVar20);
          disableIRQinterrupts();
          *(uint *)*puVar14 = *(uint *)*puVar14 | 1;
          pvStack_98 = (void *)((int)pvStack_98 + sVar20);
          unlock_buffer(*puVar14);
          mark_buffer_dirty_inode(*puVar14,param_1);
          uVar13 = uVar13 - sVar20;
          if (uVar13 != 0) goto code_r0xc04d7970;
        }
LAB_c04d79ce:
        iStack_88 = 1;
      } while (iVar2 + 1 < (int)uVar21);
      uVar13 = auStack_5c[iVar12 + 5];
      if (*(size_t *)(iVar18 + 0x10) != sVar20) {
        __memzero(*(int *)(uVar13 + 0x1c) + sVar20);
        uVar13 = auStack_5c[iVar12 + 5];
      }
      piVar6 = (int *)(uVar13 + 0x38);
      HintPreloadData(piVar6);
      do {
        ExclusiveAccess(piVar6);
        bVar27 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar27);
      *piVar6 = *piVar6 + 1;
      uStack_70 = auStack_5c[iVar12 + 5];
      pcStack_6c = (char *)((sVar20 - 0x20) + *(int *)(uStack_70 + 0x1c));
      uVar29 = fat_zeroed_cluster_constprop_0
                         (param_1,*(int *)(uStack_70 + 0x1c),uVar25,uVar11,iVar12 + 1,auStack_5c + 5
                         );
      lVar28 = CONCAT44((int)((ulonglong)uVar29 >> 0x20),auStack_5c[0]);
      if ((int)uVar29 != 0) {
        if (uStack_70 != 0) {
          __brelse();
        }
        uStack_70 = 0;
        fat_free_clusters(param_1,auStack_5c[0]);
        lVar28 = CONCAT44(extraout_r1_05,(int)uVar29);
      }
    }
    iVar12 = (int)lVar28;
    if (-1 < iVar12) {
      iVar18 = fat_chain_add(param_1,iVar12,uVar21);
      if (iVar18 == 0) {
        uVar13 = *(uint *)(param_1 + 0x30);
        uVar22 = *(uint *)(param_1 + 0x34);
        if ((*(int *)(iVar5 + 4) - 1U & uVar13) != 0) {
          __fat_fs_error(iVar17,1,"Odd directory size");
          uVar10 = *(int *)(param_1 + 0x30) - 1;
          uVar22 = *(uint *)(iVar5 + 4);
          uVar13 = uVar10 + uVar22 & -uVar22;
          uVar22 = *(int *)(param_1 + 0x34) + -1 + (uint)(*(int *)(param_1 + 0x30) != 0) +
                   (uint)CARRY4(uVar10,uVar22) & -(uint)(uVar22 != 0);
          *(uint *)(param_1 + 0x30) = uVar13;
          *(uint *)(param_1 + 0x34) = uVar22;
        }
        uVar10 = uVar21 << (*(ushort *)(iVar5 + 2) & 0xff);
        *(uint *)(param_1 + 0x30) = uVar13 + uVar10;
        *(uint *)(param_1 + 0x34) = uVar22 + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar13,uVar10);
        uVar13 = *(uint *)(param_1 + -0x40);
        uVar21 = uVar21 << (*(ushort *)(iVar5 + 2) & 0xff);
        *(uint *)(param_1 + -0x40) = uVar13 + uVar21;
        *(uint *)(param_1 + -0x3c) =
             *(int *)(param_1 + -0x3c) + ((int)uVar21 >> 0x1f) + (uint)CARRY4(uVar13,uVar21);
        goto LAB_c04d7794;
      }
      fat_free_clusters(param_1,iVar12);
      lVar28 = CONCAT44(extraout_r1_04,iVar18);
    }
LAB_c04d7b38:
    iVar18 = (int)lVar28;
    if (uStack_70 != 0) goto LAB_c04d787c;
  }
  else {
    iVar2 = iVar18;
    if (iVar12 == 0) {
      iVar2 = iVar18 + -1;
    }
    iVar7 = *(int *)(iVar17 + 0x10);
    uVar21 = iVar7 - 1U & uStack_68;
    if (iVar2 < 1) {
      if (iVar2 != 0) {
        iVar26 = 0;
        goto LAB_c04d7828;
      }
      if (iVar18 < 1) goto LAB_c04d778c;
LAB_c04d7aa8:
      sVar8 = iVar7 - uVar21;
      if ((int)sVar20 <= (int)(iVar7 - uVar21)) {
        sVar8 = sVar20;
      }
      mmiocpy((void *)(*(int *)(auStack_5c[iVar2 + 2] + 0x1c) + uVar21),pvStack_98,sVar8);
      mark_buffer_dirty_inode(auStack_5c[iVar2 + 2],param_1);
      if (((*(uint *)(*(int *)(param_1 + 0x1c) + 0x34) & 0x90) != 0) ||
         (uVar13 = extraout_r1_02, (*(uint *)(param_1 + 0xc) & 0x41) != 0)) {
        lVar28 = sync_dirty_buffer(auStack_5c[iVar2 + 2]);
        goto LAB_c04d785a;
      }
LAB_c04d7af4:
      lVar28 = (ulonglong)uVar13 << 0x20;
      if (iVar18 < 1) goto LAB_c04d778c;
LAB_c04d785e:
      uVar23 = (undefined4)((ulonglong)lVar28 >> 0x20);
      uVar24 = (undefined4)lVar28;
      iVar2 = 0;
      do {
        if (auStack_5c[iVar2 + 2] != 0) {
          __brelse();
          uVar23 = extraout_r1_00;
        }
        lVar28 = CONCAT44(uVar23,uVar24);
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar18);
    }
    else {
      puVar14 = auStack_5c + 2;
      while( true ) {
        sVar8 = iVar7 - uVar21;
        if ((int)sVar20 <= (int)(iVar7 - uVar21)) {
          sVar8 = sVar20;
        }
        sVar20 = sVar20 - sVar8;
        pvStack_98 = (void *)((int)param_2 + sVar8);
        mmiocpy((void *)(uVar21 + *(int *)(*puVar14 + 0x1c)),param_2,sVar8);
        mark_buffer_dirty_inode(*puVar14,param_1);
        if (auStack_5c + 2 + iVar2 == puVar14 + 1) break;
        uVar21 = 0;
        iVar7 = *(int *)(iVar17 + 0x10);
        param_2 = pvStack_98;
        puVar14 = puVar14 + 1;
      }
      uVar21 = 0;
      uVar13 = extraout_r1;
      iVar26 = iVar2;
LAB_c04d7828:
      if (((*(uint *)(*(int *)(param_1 + 0x1c) + 0x34) & 0x90) == 0) &&
         ((*(uint *)(param_1 + 0xc) & 0x41) == 0)) {
        if (iVar26 < iVar18) {
          iVar7 = *(int *)(iVar17 + 0x10);
          iVar2 = iVar26;
          goto LAB_c04d7aa8;
        }
        goto LAB_c04d7af4;
      }
      lVar28 = fat_sync_bhs(auStack_5c + 2,iVar2);
      if ((int)lVar28 == 0 && iVar26 < iVar18) {
        iVar7 = *(int *)(iVar17 + 0x10);
        iVar2 = iVar26;
        goto LAB_c04d7aa8;
      }
LAB_c04d785a:
      if (0 < iVar18) goto LAB_c04d785e;
    }
    iVar18 = (int)lVar28;
    if (iVar18 == 0) goto LAB_c04d778c;
    if (uStack_70 == 0) goto LAB_c04d7886;
LAB_c04d787c:
    __brelse();
    lVar28 = CONCAT44(extraout_r1_01,iVar18);
  }
  if (uVar22 == 0) {
    return (int)lVar28;
  }
LAB_c04d7886:
  __fat_remove_entries(param_1,(int)((ulonglong)lVar28 >> 0x20),uStack_68,uStack_64,uVar22);
  return (int)lVar28;
code_r0xc04d7970:
  bVar27 = 0xfffffffe < uVar16;
  uVar16 = uVar16 + 1;
  uVar19 = uVar19 + bVar27;
  iVar12 = iVar12 + 1;
  bVar27 = uVar10 <= uVar19;
  if (uVar19 == uVar10) {
    bVar27 = uVar15 + uVar25 <= uVar16;
  }
  puVar14 = puVar14 + 1;
  if (bVar27) goto LAB_c04d79ce;
  goto LAB_c04d7986;
}
