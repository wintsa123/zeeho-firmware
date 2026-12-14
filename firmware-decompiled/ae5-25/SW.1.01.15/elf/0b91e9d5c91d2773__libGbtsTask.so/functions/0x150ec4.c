// 功能：实现 CsrSbcEncode：转换、编码或序列化数据；调用 CsrSbcMemMove、polyPhaseAnalysisSB4、polyPhaseAnalysisSB8、FUN_0015064c、FUN_00150ad4，操作全局量 LAB_001509f4、LAB_00150a56，根据条件分支处理，包含循环遍历。
// 名称：CsrSbcEncode
// 地址：0x150ec4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrSbcEncode(int *param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  undefined1 uVar1;
  short sVar2;
  bool bVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined2 *puVar15;
  byte bVar16;
  short *psVar17;
  byte *pbVar18;
  uint uVar19;
  int iVar20;
  int *piVar21;
  uint local_258;
  undefined2 auStack_22c [238];
  uint local_50;
  uint local_4c;
  uint local_48;
  undefined4 local_3c;
  int *local_38;
  int *local_34;
  int local_2c;

  local_38 = &__stack_chk_guard;
  local_2c = __stack_chk_guard;
  *(undefined1 *)(param_1[4] + 3) = param_4;
  pbVar18 = (byte *)param_1[4];
  bVar7 = *pbVar18;
  local_3c = param_3;
  if (pbVar18[1] == 0) {
    uVar13 = (uint)pbVar18[2];
  }
  else {
    uVar13 = (uint)pbVar18[2];
    bVar16 = 0;
    do {
      iVar11 = param_1[5];
      uVar19 = 0;
      uVar8 = 0;
      if (bVar7 != 0) {
        do {
          iVar11 = *(int *)(iVar11 + (short)uVar19 * 4);
          CsrSbcMemMove((short)uVar13 * 2 + iVar11,iVar11,(short)uVar13 * 0x12);
          pbVar18 = (byte *)param_1[4];
          iVar11 = param_1[5];
          uVar14 = (uint)pbVar18[2];
          uVar8 = (uint)*pbVar18;
          iVar9 = *(int *)(iVar11 + (short)uVar19 * 4);
          if (uVar8 == 2) {
            puVar5 = (undefined2 *)(param_2 + (uVar14 + 0x3fffffff) * 4 + uVar19 * 2);
          }
          else {
            puVar5 = (undefined2 *)(param_2 + (uint)(pbVar18[2] >> 1) * 4 + -2);
          }
          uVar13 = 0;
          if (uVar14 != 0) {
            puVar15 = (undefined2 *)(iVar9 + -2);
            do {
              puVar15 = puVar15 + 1;
              *puVar15 = *puVar5;
              uVar8 = (uint)*pbVar18;
              puVar5 = puVar5 + -uVar8;
            } while (puVar15 != (undefined2 *)(iVar9 + (uVar14 - 1 & 0xff) * 2));
            uVar13 = (uint)pbVar18[2];
          }
          uVar19 = uVar19 + 1 & 0xff;
        } while (uVar19 < uVar8);
      }
      if (uVar13 == 4) {
        polyPhaseAnalysisSB4(param_1,uVar8,bVar16);
      }
      else {
        polyPhaseAnalysisSB8();
      }
      pbVar18 = (byte *)param_1[4];
      bVar16 = bVar16 + 1;
      uVar13 = (uint)pbVar18[2];
      bVar7 = *pbVar18;
      param_2 = param_2 + ((int)(short)(ushort)pbVar18[2] * (int)(short)(ushort)bVar7 >> 1) * 4;
    } while (bVar16 < pbVar18[1]);
  }
  iVar11 = *param_1;
  iVar9 = param_1[1];
  if (bVar7 != 0) {
    iVar20 = 0;
    local_34 = param_1;
    do {
      if (uVar13 != 0) {
        uVar8 = 0;
        puVar5 = (undefined2 *)(*(int *)(iVar9 + iVar20) + -2);
        do {
          if (pbVar18[1] != 0) {
            piVar10 = (int *)(iVar11 + -4);
            iVar6 = 0;
            do {
              piVar10 = piVar10 + 1;
              iVar12 = *(int *)(*(int *)(*piVar10 + iVar20) + uVar8 * 4);
              if (iVar12 < 0) {
                iVar12 = -iVar12;
              }
              if (iVar6 < iVar12) {
                iVar6 = iVar12;
              }
            } while (piVar10 != (int *)(iVar11 + (uint)(byte)(pbVar18[1] - 1) * 4));
          }
          uVar8 = uVar8 + 1;
          uVar4 = FUN_0015064c();
          puVar5 = puVar5 + 1;
          *puVar5 = uVar4;
        } while ((uVar8 & 0xff) < uVar13);
      }
      iVar20 = iVar20 + 4;
    } while (iVar20 != ((byte)(bVar7 - 1) + 1) * 4);
    param_1 = local_34;
  }
  if (pbVar18[6] == 3) {
    FUN_00150ad4(param_1);
    pbVar18 = (byte *)param_1[4];
  }
  local_48 = (uint)pbVar18[3];
  local_4c = (uint)pbVar18[4];
  local_50 = (uint)pbVar18[2];
  bitAllocate(param_1,pbVar18[7],*pbVar18,pbVar18[6]);
  calcLevels(param_1);
  iVar11 = *local_38;
  *(undefined4 *)(param_1[4] + 0x10) = local_3c;
  if (local_2c != iVar11) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  iVar11 = *(int *)(param_1[4] + 0x10);
  local_2c = __stack_chk_guard;
  *(undefined1 *)(iVar11 + 3) = 0xf;
  iVar20 = iVar11 + 3;
  piVar10 = param_1 + 4;
  iVar9 = *piVar10;
  *(undefined4 *)(iVar9 + 0xc) = 0;
  *(undefined2 *)(iVar9 + 10) = 0x20;
  FUN_0015076c(piVar10,8,0x9c);
  uVar1 = *(undefined1 *)(param_1[4] + 4);
  FUN_0015076c(piVar10,2,uVar1);
  sbcCalcCRC(2,uVar1,iVar20);
  uVar13 = (*(byte *)(param_1[4] + 1) - 4 & 0x3ffff) >> 2;
  FUN_0015076c(piVar10,2,uVar13);
  sbcCalcCRC(2,uVar13,iVar20);
  uVar1 = *(undefined1 *)(param_1[4] + 6);
  FUN_0015076c(piVar10,2,uVar1);
  sbcCalcCRC(2,uVar1,iVar20);
  uVar1 = *(undefined1 *)(param_1[4] + 7);
  FUN_0015076c(piVar10,1,uVar1);
  sbcCalcCRC(1,uVar1,iVar20);
  bVar3 = *(char *)(param_1[4] + 2) == '\b';
  FUN_0015076c(piVar10,1,bVar3);
  sbcCalcCRC(1,bVar3,iVar20);
  uVar1 = *(undefined1 *)(param_1[4] + 3);
  FUN_0015076c(piVar10,8,uVar1);
  sbcCalcCRC(8,uVar1,iVar20);
  FUN_00150714(piVar10);
  pbVar18 = (byte *)param_1[4];
  *(int *)(pbVar18 + 0x10) = *(int *)(pbVar18 + 0x10) + 1;
  if (pbVar18[6] == 3) {
    bVar7 = pbVar18[2];
    bVar16 = pbVar18[5];
    FUN_0015076c(piVar10,bVar7,bVar16);
    sbcCalcCRC(bVar7,bVar16,iVar20);
    pbVar18 = (byte *)param_1[4];
    bVar7 = *pbVar18;
  }
  else {
    bVar7 = *pbVar18;
  }
  uVar13 = 0;
  if (bVar7 != 0) {
    do {
      if (pbVar18[2] != 0) {
        uVar8 = 0;
        do {
          uVar4 = *(undefined2 *)(*(int *)(param_1[1] + uVar13 * 4) + uVar8 * 2);
          uVar8 = uVar8 + 1 & 0xff;
          FUN_0015076c(piVar10,4,uVar4);
          sbcCalcCRC(4,uVar4,iVar20);
          pbVar18 = (byte *)param_1[4];
        } while (uVar8 < pbVar18[2]);
      }
      uVar8 = (uint)*pbVar18;
      uVar13 = uVar13 + 1 & 0xff;
    } while (uVar13 < uVar8);
    if (uVar8 != 0) {
      bVar7 = pbVar18[2];
      bVar16 = pbVar18[1];
      iVar9 = 0;
      do {
        if (bVar7 != 0) {
          iVar20 = 0;
          psVar17 = (short *)(*(int *)(param_1[2] + iVar9) + -2);
          do {
            psVar17 = psVar17 + 1;
            if (*psVar17 != 0) {
              uVar19 = (uint)*(short *)(*(int *)(param_1[1] + iVar9) + iVar20);
              uVar13 = (uint)*(ushort *)(*(int *)(param_1[3] + iVar9) + iVar20);
              if (bVar16 != 0) {
                iVar6 = -4;
                piVar21 = (int *)(*param_1 + -4);
                do {
                  piVar21 = piVar21 + 1;
                  iVar6 = iVar6 + 4;
                  uVar14 = (*(int *)(*(int *)(*piVar21 + iVar9) + iVar20 * 2) +
                           (1 << (uVar19 + 0xe & 0xff))) * 2;
                  *(short *)((int)auStack_22c + iVar6 * 8 + iVar9 * 4 + iVar20) =
                       (short)((int)(uVar13 * ((int)uVar14 >> 0x10) +
                                    (uVar13 * (uVar14 & 0xffff) >> 0x10)) >> (uVar19 & 0xff));
                } while (iVar6 != (uint)(byte)(bVar16 - 1) * 4);
              }
            }
            iVar20 = iVar20 + 2;
          } while (iVar20 != ((byte)(bVar7 - 1) + 1) * 2);
        }
        iVar9 = iVar9 + 4;
      } while (iVar9 != ((uVar8 - 1 & 0xff) + 1) * 4);
      goto LAB_001509f4;
    }
  }
  bVar16 = pbVar18[1];
LAB_001509f4:
  if (bVar16 != 0) {
    local_258 = 0;
    do {
      if (*pbVar18 != 0) {
        uVar13 = 0;
        do {
          if (pbVar18[2] != 0) {
            uVar8 = 0;
            do {
              while (sVar2 = *(short *)(*(int *)(param_1[2] + uVar13 * 4) + uVar8 * 2), sVar2 == 0)
              {
                uVar8 = uVar8 + 1 & 0xff;
                if (pbVar18[2] <= uVar8) goto LAB_00150a56;
              }
              FUN_0015076c(piVar10,sVar2,auStack_22c[(local_258 * 2 + uVar13) * 8 + uVar8]);
              pbVar18 = (byte *)param_1[4];
              uVar8 = uVar8 + 1 & 0xff;
            } while (uVar8 < pbVar18[2]);
          }
LAB_00150a56:
          uVar13 = uVar13 + 1 & 0xff;
        } while (uVar13 < *pbVar18);
      }
      local_258 = local_258 + 1 & 0xff;
    } while (local_258 < pbVar18[1]);
  }
  FUN_00150714(piVar10);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(*(int *)(param_1[4] + 0x10) - iVar11 & 0xffff);
  }
  return;
}
