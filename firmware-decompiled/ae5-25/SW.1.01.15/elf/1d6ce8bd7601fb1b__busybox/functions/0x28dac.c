// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000977e0、FUN_00085074、FUN_0009777e、FUN_0009ed5c、FUN_000986b4，使用字符串 "/dev/null"，并访问全局量 DAT_000d9090，根据条件分支处理。
// 名称：FUN_00028dac
// 地址：0x28dac
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00028dac(uint *param_1,uint param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  bool bVar3;
  bool bVar4;
  undefined4 *puVar5;
  undefined **ppuVar6;
  char *pcVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined *puVar12;
  int extraout_r1;
  int extraout_r1_00;
  undefined **ppuVar13;
  undefined *puVar14;
  uint uVar15;
  int *piVar16;
  undefined4 *puVar17;
  int iVar18;
  undefined8 *puVar19;
  undefined4 uVar20;
  int *piVar21;
  uint *puVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  undefined *puVar26;
  undefined **ppuVar27;
  bool bVar28;
  longlong lVar29;
  undefined8 uVar30;
  undefined *local_70 [4];
  undefined *local_60;
  undefined4 local_5c;
  undefined *local_58 [2];
  int local_50;
  int local_4c;
  undefined *local_48 [3];
  undefined2 local_3c;
  undefined1 local_3a [2];
  undefined *local_38 [5];

  local_70[0] = &DAT_000d9090;
  local_70[1] = &DAT_000d9090;
  puVar22 = param_1 + -1;
  ppuVar13 = local_70;
  do {
    pcVar7 = (char *)puVar22[1];
    if ((*pcVar7 != '-') || (lVar29 = (ulonglong)param_2 << 0x20, pcVar7[1] != '\0')) {
      if ((DAT_000d9a98 & 0x20) == 0) {
        lVar29 = FUN_000977e0();
        if ((int)lVar29 == -1) goto LAB_00028df0;
      }
      else {
        lVar29 = FUN_00085074(pcVar7,0);
        if ((int)lVar29 == -1) {
          lVar29 = FUN_0009777e("/dev/null",0);
        }
      }
    }
    iVar10 = (int)lVar29;
    lVar29 = FUN_0009ed5c(iVar10,(int)((ulonglong)lVar29 >> 0x20),0,0,0);
    iVar9 = iVar10;
    if ((lVar29 == -1) && (piVar8 = (int *)FUN_000986b4(), *piVar8 == 0x1d)) {
      puVar5 = (undefined4 *)&LAB_000a801c;
      ppuVar6 = local_70 + 10;
      do {
        ppuVar27 = ppuVar6;
        puVar17 = puVar5;
        puVar12 = (undefined *)puVar17[1];
        *ppuVar27 = (undefined *)*puVar17;
        ppuVar27[1] = puVar12;
        puVar5 = puVar17 + 2;
        ppuVar6 = ppuVar27 + 2;
      } while (puVar17 + 2 != (undefined4 *)&LAB_000a8024);
      uVar2 = *(undefined2 *)(puVar17 + 3);
      uVar1 = *(undefined1 *)((int)puVar17 + 0xe);
      ppuVar27[2] = (undefined *)0x58585858;
      *(undefined2 *)(ppuVar27 + 3) = uVar2;
      *(undefined1 *)((int)ppuVar27 + 0xe) = uVar1;
      iVar9 = FUN_00080d98(local_70 + 10);
      FUN_0009f054(local_70 + 10);
      FUN_000977d8(iVar10,iVar9);
      if (extraout_r1 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00080764();
      }
      iVar23 = extraout_r1;
      if (iVar10 != 0) {
        FUN_0009ea74(iVar10);
        iVar23 = extraout_r1_00;
      }
      FUN_00080db4(iVar9,iVar23,0,0,0);
    }
    uVar30 = FUN_0008a3e4(iVar9,&DAT_000a7bb9);
    param_2 = (uint)((ulonglong)uVar30 >> 0x20);
    *ppuVar13 = (undefined *)uVar30;
    bVar28 = param_1 != puVar22;
    puVar22 = puVar22 + 1;
    ppuVar13 = ppuVar13 + 1;
  } while (bVar28);
  bVar3 = false;
  bVar28 = false;
  while( true ) {
    puVar12 = local_70[0];
    iVar10 = FUN_0009ca36(&DAT_000d9228,1,0x200,local_70[0]);
    puVar14 = local_70[1];
    iVar9 = FUN_0009ca36(&DAT_000d9428,1,0x200,local_70[1]);
    if ((iVar10 != iVar9) && (bVar3 = true, iVar10 <= iVar9)) {
      iVar9 = iVar10;
    }
    if (iVar9 == 0) break;
    pcVar7 = (char *)&DAT_000d9228;
    for (iVar10 = 0; iVar10 < iVar9; iVar10 = iVar10 + 1) {
      if (*pcVar7 == '\0') {
        bVar28 = true;
LAB_00028f0a:
        if (*pcVar7 != pcVar7[0x200]) {
          bVar3 = true;
        }
      }
      else {
        if (pcVar7[0x200] != '\0') goto LAB_00028f0a;
        bVar28 = true;
        bVar3 = true;
      }
      pcVar7 = pcVar7 + 1;
    }
  }
  if (bVar3) {
    if ((!bVar28) || ((int)(DAT_000d9a98 << 0x1f) < 0)) {
      local_48[0] = puVar12;
      bVar28 = false;
      local_38[0] = puVar14;
      iVar10 = 1;
      piVar8 = (int *)0x0;
      iVar9 = FUN_000286e0(local_70 + 10,local_70 + 2,local_70 + 4);
LAB_00028f4e:
      iVar23 = -1;
      bVar3 = false;
      do {
        bVar4 = false;
        piVar16 = (int *)(iVar9 + iVar10 * 4);
        local_58[0] = (undefined *)iVar10;
        iVar18 = iVar10;
        while (local_50 = piVar16[-1] + 1, iVar18 <= (int)local_70[2]) {
          iVar25 = *piVar16;
          piVar16 = piVar16 + 1;
          if (iVar25 != local_50) break;
          bVar4 = true;
          iVar18 = iVar18 + 1;
        }
        if (bVar4) {
          local_58[0] = (undefined *)iVar18;
        }
        bVar4 = false;
        local_58[1] = (undefined *)(iVar18 + -1);
        iVar25 = iVar18 + -1;
        piVar16 = (int *)(iVar9 + iVar18 * 4);
        while( true ) {
          if (((int)local_70[2] <= iVar25) || (*piVar16 != 0)) break;
          bVar4 = true;
          iVar25 = iVar25 + 1;
          piVar16 = piVar16 + 1;
        }
        if (bVar4) {
          local_58[1] = (undefined *)iVar25;
        }
        iVar24 = *piVar16 + -1;
        local_4c = iVar24;
        if ((iVar18 <= iVar25) || (local_50 <= iVar24)) {
          if ((iVar23 != -1) &&
             ((iVar11 = DAT_000d9a80[1] * 2 + 1, piVar8[iVar23 * 4 + 1] + iVar11 < iVar18 &&
              (iVar11 + piVar8[iVar23 * 4 + 3] < local_50)))) goto LAB_000290a6;
          ppuVar13 = local_70 + 6;
          iVar10 = 0;
          while( true ) {
            puVar12 = *ppuVar13;
            while ((int)puVar12 <= (int)ppuVar13[1]) {
              puVar19 = (undefined8 *)(local_70[iVar10 + 4] + (int)puVar12 * 8);
              puVar12 = puVar12 + 1;
              uVar15 = (uint)*puVar19;
              if ((int)((ulonglong)*puVar19 >> 0x20) - *(int *)((int)puVar19 + -4) !=
                  (uint)(uVar15 < *(uint *)(puVar19 + -1)) || uVar15 - *(uint *)(puVar19 + -1) != 1)
              {
                bVar3 = true;
              }
            }
            ppuVar13 = ppuVar13 + 2;
            if (iVar10 != 0) break;
            iVar10 = 1;
          }
          iVar23 = iVar23 + 1;
          piVar8 = (int *)FUN_0009012e(piVar8,0x1006,iVar23);
          ppuVar13 = local_70 + 6;
          piVar16 = piVar8 + iVar23 * 4;
          do {
            puVar12 = *ppuVar13;
            puVar14 = ppuVar13[1];
            ppuVar13 = ppuVar13 + 2;
            *piVar16 = (int)puVar12;
            piVar16[1] = (int)puVar14;
            piVar16 = piVar16 + 2;
          } while (ppuVar13 != local_70 + 10);
        }
        iVar10 = iVar25 + 1;
        if ((int)local_70[2] < iVar10) goto LAB_000290a0;
        *(int *)(iVar9 + iVar25 * 4) = iVar24;
      } while( true );
    }
    uVar20 = 2;
    goto LAB_000291e2;
  }
LAB_00028df0:
  uVar20 = 0;
LAB_00028df2:
  FUN_00024318(local_70[0]);
  FUN_00024318(local_70[1]);
  return uVar20;
LAB_000290a0:
  if (iVar23 != -1) {
LAB_000290a6:
    puVar22 = DAT_000d9a80;
    if ((-1 < (int)(DAT_000d9a98 << 0xf)) || (bVar3)) {
      if (-1 < (int)(DAT_000d9a98 << 0x19)) {
        if (!bVar28) {
          uVar15 = DAT_000d9a80[3];
          if (uVar15 == 0) {
            uVar15 = *param_1;
          }
          FUN_0008a950(&LAB_000a7ffe,uVar15);
          uVar15 = puVar22[4];
          if (uVar15 == 0) {
            uVar15 = param_1[1];
          }
          FUN_0008a950(&LAB_000a8006,uVar15);
        }
        ppuVar13 = local_70 + 6;
        piVar16 = piVar8 + iVar23 * 4;
        iVar23 = 0;
        FUN_0008a950(&LAB_000a8018_1);
        while( true ) {
          puVar26 = (undefined *)(piVar8[iVar23 * 2] - DAT_000d9a80[1]);
          puVar12 = (undefined *)(piVar16[iVar23 * 2 + 1] + DAT_000d9a80[1]);
          puVar14 = local_70[iVar23 + 2];
          if ((int)puVar26 < 1) {
            puVar26 = (undefined *)0x1;
          }
          *ppuVar13 = puVar26;
          if ((int)puVar14 <= (int)puVar12) {
            puVar12 = puVar14;
          }
          ppuVar13[1] = puVar12;
          if (iVar23 == 0) {
            uVar20 = 0x2d;
          }
          else {
            uVar20 = 0x2b;
          }
          puVar14 = puVar26;
          if ((int)puVar12 <= (int)puVar26) {
            puVar14 = puVar12;
          }
          FUN_0008a950(&LAB_000a800e,uVar20,puVar14);
          if (puVar26 != puVar12) {
            if ((int)puVar26 < (int)puVar12) {
              puVar12 = puVar12 + (1 - (int)puVar26);
            }
            else {
              puVar12 = (undefined *)0x0;
            }
            FUN_0008a950(&LAB_000a8014,puVar12);
          }
          ppuVar13 = ppuVar13 + 2;
          if (iVar23 != 0) break;
          iVar23 = 1;
        }
        FUN_0008f540(&LAB_000a8018);
        puVar12 = local_58[0];
        piVar21 = piVar8;
        while( true ) {
          puVar14 = local_58[1];
          if (piVar21 <= piVar16) {
            puVar14 = (undefined *)(*piVar21 + -1);
          }
          FUN_00028cd4(local_70 + 10,local_60,puVar12,puVar14,0x20);
          if (piVar16 < piVar21) break;
          FUN_00028cd4(local_70 + 10,local_60,*piVar21,piVar21[1],0x2d);
          FUN_00028cd4(local_38,local_5c,piVar21[2],piVar21[3],0x2b);
          puVar12 = (undefined *)(piVar21[1] + 1);
          piVar21 = piVar21 + 4;
        }
      }
      bVar28 = true;
    }
  }
  if ((int)local_70[2] < iVar10) goto code_r0x000291c0;
  goto LAB_00028f4e;
code_r0x000291c0:
  FUN_0008603c(piVar8);
  FUN_0008603c(local_60);
  FUN_0008603c(local_5c);
  FUN_0008603c(iVar9);
  if (bVar28) {
    uVar20 = 1;
LAB_000291e2:
    *DAT_000d9a80 = *DAT_000d9a80 | 1;
    goto LAB_00028df2;
  }
  goto LAB_00028df0;
}
