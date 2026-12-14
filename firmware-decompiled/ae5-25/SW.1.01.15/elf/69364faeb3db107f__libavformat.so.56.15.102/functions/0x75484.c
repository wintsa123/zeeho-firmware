// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_read、avio_seek、avio_r8、avio_feof、av_log，使用字符串 "ogg page, unsupported version "，并访问全局量 LAB_000756aa，根据条件分支处理。
// 名称：FUN_00075484
// 地址：0x75484
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00075484(int param_1,int *param_2)

{
  int *piVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  size_t __n;
  int *piVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  int iVar18;
  void *pvVar19;
  int iVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  longlong lVar23;
  uint local_3c;
  undefined1 auStack_38 [12];

  iVar13 = *(int *)(param_1 + 0x10);
  piVar10 = *(int **)(param_1 + 0xc);
  iVar4 = avio_read(iVar13,&local_3c,4);
  if (3 < iVar4) {
    uVar14 = 0;
    while ((((auStack_38[(uVar14 & 3) - 4] != 'O' || (auStack_38[(uVar14 + 1 & 3) - 4] != 'g')) ||
            (auStack_38[(uVar14 + 2 & 3) - 4] != 'g')) || (auStack_38[(uVar14 + 3 & 3) - 4] != 'S'))
          ) {
      if (uVar14 == 0) {
        if (*(int *)(iVar13 + 0x58) != 0) {
          uVar8 = piVar10[4];
          iVar4 = piVar10[5];
          if ((int)(uint)(uVar8 == 0) <= iVar4) {
            local_3c = uVar14;
            avio_seek(iVar13,iVar4 - (uint)(uVar8 == 0),uVar8 + 4,iVar4 + (uint)(0xfffffffb < uVar8)
                      ,0);
            piVar10[4] = 0xff;
            piVar10[5] = 0;
          }
        }
        uVar3 = avio_r8(iVar13);
        iVar4 = avio_feof(iVar13);
        if (iVar4 != 0) goto LAB_000756aa;
        local_3c = CONCAT31(local_3c._1_3_,uVar3);
      }
      else {
        uVar3 = avio_r8(iVar13);
        iVar4 = avio_feof(iVar13);
        if (iVar4 != 0) goto LAB_000756aa;
        auStack_38[(uVar14 & 3) - 4] = uVar3;
        if (uVar14 == 0xff1b) goto LAB_000756da;
      }
      uVar14 = uVar14 + 1;
    }
    if (uVar14 != 0xff1b) {
      iVar4 = avio_r8(iVar13);
      if (iVar4 != 0) {
        av_log(param_1,0x10,"ogg page, unsupported version\n");
        return -0x41444e49;
      }
      iVar4 = avio_r8(iVar13);
      uVar21 = avio_rl64(iVar13);
      uVar22 = avio_rl32(iVar13);
      iVar15 = (int)uVar22;
      avio_skip(iVar13,(int)((ulonglong)uVar22 >> 0x20),8,0);
      iVar5 = avio_r8(iVar13);
      iVar20 = piVar10[1];
      piVar6 = (int *)*piVar10;
      if (iVar20 < 1) goto LAB_0007582a;
      iVar16 = 0;
      iVar18 = 0;
      piVar9 = piVar6;
      goto LAB_000755c0;
    }
LAB_000756da:
    av_log(param_1,0x20,"cannot find sync word\n");
    return -0x41444e49;
  }
  if (iVar4 < 0) {
    return iVar4;
  }
  goto LAB_000756aa;
  while( true ) {
    iVar16 = iVar16 + 1;
    iVar18 = iVar18 + 400;
    piVar9 = piVar9 + 100;
    if (iVar20 == iVar16) break;
LAB_000755c0:
    if (iVar15 == piVar9[7]) {
      piVar6 = piVar9;
      goto LAB_000755ce;
    }
  }
  piVar9 = piVar6;
  do {
    piVar1 = piVar9 + 0x5d;
    piVar9 = piVar9 + 100;
    if (*piVar1 != 0) {
      piVar9 = *(int **)(param_1 + 0xc);
      if (*(int *)(*(int *)(param_1 + 0x10) + 0x58) != 0) {
        uVar22 = avio_seek(*(int *)(param_1 + 0x10),1,0,0,1);
        uVar7 = (undefined4)((ulonglong)uVar22 >> 0x20);
        avio_skip(*(undefined4 *)(param_1 + 0x10),uVar7,iVar5,iVar5 >> 0x1f);
        avio_read(*(undefined4 *)(param_1 + 0x10),auStack_38,8);
        avio_seek(*(undefined4 *)(param_1 + 0x10),0,(int)uVar22,uVar7,0);
        puVar17 = &DAT_000e15fc;
        puVar12 = &DAT_000e46a0;
        goto LAB_000758a8;
      }
      if (piVar9[1] == 1) {
        *(int *)(*piVar9 + 0x1c) = iVar15;
        iVar16 = 0;
        iVar18 = 0;
        goto LAB_000755ce;
      }
      avpriv_report_missing_feature(param_1,"Changing stream parameters in multistream ogg");
      iVar15 = -0x45574150;
      goto LAB_000758d6;
    }
  } while (piVar6 + iVar20 * 100 != piVar9);
  goto LAB_0007582a;
  while( true ) {
    puVar17 = (undefined4 *)*puVar12;
    puVar12 = puVar12 + 1;
    if (puVar17 == (undefined4 *)0x0) break;
LAB_000758a8:
    if ((*(byte *)(puVar17 + 1) < 9) &&
       (iVar20 = memcmp(auStack_38,(void *)*puVar17,(uint)*(byte *)(puVar17 + 1)), iVar20 == 0)) {
      if (piVar9[1] < 1) goto LAB_0007582a;
      iVar20 = *piVar9;
      iVar16 = 0;
      iVar18 = 0;
      goto LAB_00075812;
    }
  }
  av_log(param_1,0x10,"Cannot identify new stream\n");
  iVar15 = -0x41444e49;
  goto LAB_000758d6;
  while( true ) {
    iVar16 = iVar16 + 1;
    iVar18 = iVar18 + 400;
    iVar20 = iVar20 + 400;
    if (piVar9[1] == iVar16) break;
LAB_00075812:
    if (puVar17 == *(undefined4 **)(iVar20 + 0x54)) {
      piVar6 = (int *)(*piVar10 + iVar18);
      *(int *)(iVar20 + 0x1c) = iVar15;
      goto LAB_000755ce;
    }
  }
LAB_0007582a:
  iVar16 = FUN_000750fc(param_1,iVar15);
  iVar15 = iVar16;
  if (iVar16 < 0) {
LAB_000758d6:
    av_log(param_1,0x10,"failed to create or replace stream\n");
  }
  else {
    iVar18 = iVar16 * 400;
    piVar6 = (int *)(*piVar10 + iVar18);
LAB_000755ce:
    lVar23 = avio_seek(iVar13,1,0,0,1);
    iVar15 = piVar6[4];
    *(longlong *)(piVar6 + 0x12) = lVar23 + -0x1b;
    *(longlong *)(piVar10 + 4) = lVar23 + -0x1b;
    if (iVar15 != 0) {
      iVar15 = *piVar10;
      puVar12 = (undefined4 *)(iVar15 + iVar18);
      pvVar19 = (void *)av_malloc(puVar12[1] + 0x20);
      __n = puVar12[2] - puVar12[3];
      if (*(int *)(iVar15 + iVar18) != 0) {
        memcpy(pvVar19,(void *)(*(int *)(iVar15 + iVar18) + puVar12[3]),__n);
        av_free(*(undefined4 *)(iVar15 + iVar18));
      }
      *puVar12 = pvVar19;
      puVar12[2] = __n;
      puVar12[3] = 0;
    }
    iVar15 = avio_read(iVar13,piVar6 + 0x19,iVar5);
    if (iVar5 <= iVar15) {
      uVar14 = 0;
      piVar6[0x18] = 0;
      piVar6[0x17] = iVar5;
      if (0 < iVar5) {
        pbVar11 = (byte *)((int)piVar6 + 99);
        do {
          pbVar11 = pbVar11 + 1;
          uVar14 = uVar14 + *pbVar11;
        } while ((byte *)(iVar5 + 99 + (int)piVar6) != pbVar11);
      }
      if (-1 < iVar4 << 0x1e) {
        piVar6[0x5d] = 1;
      }
      if ((iVar4 << 0x1f < 0) || (piVar6[0x59] != 0)) {
        if (piVar6[4] == 0) {
          pbVar11 = (byte *)((int)piVar6 + 99);
          iVar15 = 0;
          do {
            if (iVar5 <= iVar15) break;
            piVar6[0x18] = iVar15 + 1;
            pbVar11 = pbVar11 + 1;
            bVar2 = *pbVar11;
            piVar6[3] = piVar6[3] + (uint)bVar2;
            iVar15 = iVar15 + 1;
          } while (bVar2 == 0xff);
          piVar6[0x10] = piVar6[0x12];
          piVar6[0x11] = piVar6[0x13];
        }
      }
      else {
        piVar6[4] = 0;
        piVar6[0x10] = piVar6[0x12];
        piVar6[0x11] = piVar6[0x13];
      }
      iVar15 = piVar6[2];
      if ((uint)(piVar6[1] - iVar15) < uVar14) {
        iVar15 = piVar6[1] * 2;
        piVar6[1] = iVar15;
        pvVar19 = (void *)av_malloc(iVar15 + 0x20);
        if (pvVar19 == (void *)0x0) {
          return -0xc;
        }
        memcpy(pvVar19,(void *)*piVar6,piVar6[2]);
        av_free(*piVar6);
        iVar15 = piVar6[2];
        *piVar6 = (int)pvVar19;
      }
      else {
        pvVar19 = (void *)*piVar6;
      }
      iVar15 = avio_read(iVar13,iVar15 + (int)pvVar19,uVar14);
      if ((int)uVar14 <= iVar15) {
        iVar13 = piVar6[2];
        piVar6[2] = uVar14 + iVar13;
        *(undefined8 *)(piVar6 + 8) = uVar21;
        puVar12 = (undefined4 *)(*piVar6 + uVar14 + iVar13);
        piVar6[0x14] = iVar4;
        *puVar12 = 0;
        puVar12[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        puVar12[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar12[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar12[4] = 0;
        puVar12[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        puVar12[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar12[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        *param_2 = iVar16;
        return 0;
      }
    }
    if (-1 < iVar15) {
LAB_000756aa:
      iVar15 = -0x20464f45;
    }
  }
  return iVar15;
}
