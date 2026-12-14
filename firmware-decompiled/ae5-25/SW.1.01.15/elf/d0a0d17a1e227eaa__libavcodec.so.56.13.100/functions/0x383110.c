// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，操作全局量 LAB_003832c8、LAB_00383302，根据条件分支处理，包含循环遍历。
// 名称：FUN_00383110
// 地址：0x383110
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0038334e) */

void FUN_00383110(int param_1,undefined1 *param_2,int param_3,uint param_4,short *param_5,
                 int param_6,int param_7,uint param_8,int param_9,int param_10)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  bool bVar27;
  uint local_54;

  uVar8 = (uint)(short)param_7;
  uVar25 = param_7 >> 0x10;
  uVar2 = uVar8 & param_8;
  param_8 = uVar25 & param_8;
  if (param_10 == 0) {
LAB_003832c8:
    if (param_8 == 0) {
      if ((int)param_5 <= (int)param_4) {
        param_4 = (uint)param_5;
      }
    }
    else {
      iVar18 = *(int *)(param_1 + 0x6a4) * ((int)param_5 - param_4);
      param_4 = param_4 & ~(iVar18 >> 0x20);
      if (iVar18 < 0) {
        param_4 = (uint)param_5;
      }
LAB_00383302:
      if (uVar2 != 0) {
        iVar18 = *(int *)(param_1 + 0x174) + 0x10;
        (**(code **)(param_1 + 4))
                  (iVar18,param_3 + param_4 + ((int)(uVar25 ^ uVar8) >> 0x1f),param_6,9,uVar2,0);
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 4);
        goto LAB_003832e0;
      }
    }
LAB_003832d4:
    iVar18 = param_3 + param_4;
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 4);
LAB_003832e0:
                    /* WARNING: Could not recover jumptable at 0x003832ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_2,iVar18,param_6,8);
    return;
  }
  iVar18 = *(int *)(param_1 + 0x590);
  uVar2 = uVar2 * 2;
  param_8 = param_8 * 2;
  if (iVar18 == 2) {
    iVar18 = *(int *)(param_1 + 0x594);
    if (iVar18 != 0) {
      uVar15 = uVar8;
      if ((int)uVar8 < 0) {
        uVar15 = -uVar8;
      }
      if ((iVar18 < (int)(uVar15 & 0xffff)) ||
         (iVar18 < (int)((uVar25 ^ param_7 >> 0x1f) - (param_7 >> 0x1f) & 0xffff)))
      goto LAB_003832c8;
    }
    uVar15 = *(uint *)(param_1 + 0x598);
    bVar27 = true;
    if (uVar15 != 0) {
      iVar26 = param_3 + param_4;
      bVar1 = *(byte *)(param_3 + param_4);
      iVar9 = param_6 * 2;
      uVar19 = (uint)*(byte *)(iVar26 + 2);
      iVar18 = iVar26 + iVar9;
      uVar20 = (uint)*(byte *)(iVar26 + 4);
      uVar21 = (uint)*(byte *)(iVar26 + 6);
      uVar16 = (uint)*(byte *)(iVar26 + param_6 * 2);
      uVar4 = (uint)*(byte *)(iVar18 + 2);
      uVar5 = (uint)*(byte *)(iVar18 + 4);
      uVar22 = (uint)*(byte *)(iVar18 + 6);
      uVar17 = (uint)*(byte *)(iVar18 + param_6 * 2);
      iVar18 = iVar18 + iVar9;
      iVar9 = iVar9 + iVar18;
      uVar10 = (uint)*(byte *)(iVar18 + 2);
      uVar11 = (uint)*(byte *)(iVar18 + 4);
      uVar12 = (uint)*(byte *)(iVar18 + 6);
      uVar13 = (uint)*(byte *)(iVar18 + param_6 * 2);
      uVar23 = (uint)*(byte *)(iVar9 + 2);
      uVar24 = (uint)*(byte *)(iVar9 + 4);
      uVar14 = (uint)*(byte *)(iVar9 + 6);
      iVar18 = uVar21 + bVar1 + uVar19 + uVar20 + uVar16 + uVar4 + uVar5 + uVar22 + uVar17 + uVar10
               + uVar11 + uVar12 + uVar13 + uVar23 + uVar24 + uVar14;
      uVar4 = (int)((uVar14 * uVar14 +
                    uVar24 * uVar24 +
                    uVar23 * uVar23 +
                    uVar13 * uVar13 +
                    uVar12 * uVar12 +
                    uVar11 * uVar11 +
                    uVar10 * uVar10 +
                    uVar17 * uVar17 +
                    uVar22 * uVar22 +
                    uVar5 * uVar5 +
                    uVar4 * uVar4 +
                    uVar16 * uVar16 +
                    uVar21 * uVar21 +
                    uVar20 * uVar20 +
                    uVar19 * uVar19 + (int)(short)(ushort)bVar1 * (int)(short)(ushort)bVar1) * 0x10
                   - iVar18 * iVar18) >> 8;
      bVar27 = uVar4 <= uVar15;
      if ((int)uVar4 < (int)uVar15) goto LAB_003832c8;
    }
    if (param_8 != 0) {
      local_54 = (uint)param_5 & (int)(*(int *)(param_1 + 0x6a4) * ((int)param_5 - param_4)) >> 0x20
      ;
      if (!bVar27) {
        local_54 = param_4;
      }
      goto LAB_00383358;
    }
    if ((int)param_5 <= (int)param_4) {
      param_4 = (uint)param_5;
    }
  }
  else {
    if (param_8 != 0) {
      local_54 = (uint)param_5 & (int)(*(int *)(param_1 + 0x6a4) * ((int)param_5 - param_4)) >> 0x20
      ;
      if (iVar18 == 0) {
        param_4 = local_54;
        goto LAB_00383302;
      }
LAB_00383358:
      if (uVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0038338e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_1 + 0x11c))
                  (param_2,local_54 + ((int)(uVar25 ^ uVar8) >> 0x1f) + param_3,param_6,
                   &DAT_00580938 + (param_9 * 8 + uVar2) * 8);
        return;
      }
      iVar18 = param_8 + param_9 * 8;
      iVar9 = param_6;
      param_4 = local_54;
      goto LAB_00382e78;
    }
    if ((int)param_5 <= (int)param_4) {
      param_4 = (uint)param_5;
    }
    if (iVar18 == 0) goto LAB_003832d4;
  }
  iVar18 = uVar2 + param_9 * 8;
  iVar9 = 1;
LAB_00382e78:
  iVar18 = iVar18 * 8;
  param_5 = (short *)(&DAT_00580938 + iVar18);
  pbVar3 = (byte *)(param_3 + param_4);
  pbVar6 = pbVar3 + iVar9;
  iVar26 = 8;
  pbVar7 = pbVar6 + iVar9;
  do {
    while( true ) {
      uVar25 = (int)*(short *)(&DAT_0058093e + iVar18) * (int)(short)(ushort)*pbVar7 +
               (int)*(short *)(&DAT_0058093c + iVar18) * (int)(short)(ushort)*pbVar6 +
               (int)*param_5 * (int)(short)(ushort)pbVar3[-iVar9] +
               (int)(short)(ushort)*pbVar3 * (int)*(short *)(&DAT_0058093a + iVar18) + 0x40 >> 7;
      if ((uVar25 & 0xffffff00) != 0) {
        uVar25 = (int)-uVar25 >> 0x1f;
      }
      *param_2 = (char)uVar25;
      uVar25 = (int)*(short *)(&DAT_0058093e + iVar18) * (int)(short)(ushort)pbVar7[1] +
               (int)*(short *)(&DAT_0058093c + iVar18) * (int)(short)(ushort)pbVar6[1] +
               (int)*param_5 * (int)(short)(ushort)pbVar3[1 - iVar9] +
               (int)(short)(ushort)pbVar3[1] * (int)*(short *)(&DAT_0058093a + iVar18) + 0x40 >> 7;
      if ((uVar25 & 0xffffff00) != 0) {
        uVar25 = (int)-uVar25 >> 0x1f;
      }
      param_2[1] = (char)uVar25;
      uVar25 = (int)*(short *)(&DAT_0058093e + iVar18) * (int)(short)(ushort)pbVar7[2] +
               (int)*(short *)(&DAT_0058093c + iVar18) * (int)(short)(ushort)pbVar6[2] +
               (int)*param_5 * (int)(short)(ushort)pbVar3[2 - iVar9] +
               (int)(short)(ushort)pbVar3[2] * (int)*(short *)(&DAT_0058093a + iVar18) + 0x40 >> 7;
      if ((uVar25 & 0xffffff00) != 0) {
        uVar25 = (int)-uVar25 >> 0x1f;
      }
      param_2[2] = (char)uVar25;
      uVar25 = (int)*(short *)(&DAT_0058093e + iVar18) * (int)(short)(ushort)pbVar7[3] +
               (int)*(short *)(&DAT_0058093c + iVar18) * (int)(short)(ushort)pbVar6[3] +
               (int)*param_5 * (int)(short)(ushort)pbVar3[3 - iVar9] +
               (int)(short)(ushort)pbVar3[3] * (int)*(short *)(&DAT_0058093a + iVar18) + 0x40 >> 7;
      if ((uVar25 & 0xffffff00) != 0) {
        uVar25 = (int)-uVar25 >> 0x1f;
      }
      param_2[3] = (char)uVar25;
      uVar25 = (int)*(short *)(&DAT_0058093e + iVar18) * (int)(short)(ushort)pbVar7[4] +
               (int)*(short *)(&DAT_0058093c + iVar18) * (int)(short)(ushort)pbVar6[4] +
               (int)*param_5 * (int)(short)(ushort)pbVar3[4 - iVar9] +
               (int)(short)(ushort)pbVar3[4] * (int)*(short *)(&DAT_0058093a + iVar18) + 0x40 >> 7;
      if ((uVar25 & 0xffffff00) != 0) {
        uVar25 = (int)-uVar25 >> 0x1f;
      }
      param_2[4] = (char)uVar25;
      uVar25 = (int)*(short *)(&DAT_0058093e + iVar18) * (int)(short)(ushort)pbVar7[5] +
               (int)*(short *)(&DAT_0058093c + iVar18) * (int)(short)(ushort)pbVar6[5] +
               (int)*param_5 * (int)(short)(ushort)pbVar3[5 - iVar9] +
               (int)(short)(ushort)pbVar3[5] * (int)*(short *)(&DAT_0058093a + iVar18) + 0x40 >> 7;
      if ((uVar25 & 0xffffff00) != 0) {
        uVar25 = (int)-uVar25 >> 0x1f;
      }
      param_2[5] = (char)uVar25;
      uVar25 = (int)*(short *)(&DAT_0058093e + iVar18) * (int)(short)(ushort)pbVar7[6] +
               (int)*(short *)(&DAT_0058093c + iVar18) * (int)(short)(ushort)pbVar6[6] +
               (int)*param_5 * (int)(short)(ushort)pbVar3[6 - iVar9] +
               (int)(short)(ushort)pbVar3[6] * (int)*(short *)(&DAT_0058093a + iVar18) + 0x40 >> 7;
      if ((uVar25 & 0xffffff00) != 0) {
        uVar25 = (int)-uVar25 >> 0x1f;
      }
      param_2[6] = (char)uVar25;
      uVar25 = (int)*(short *)(&DAT_0058093e + iVar18) * (int)(short)(ushort)pbVar7[7] +
               (int)*(short *)(&DAT_0058093c + iVar18) * (int)(short)(ushort)pbVar6[7] +
               (int)*param_5 * (int)(short)(ushort)pbVar3[7 - iVar9] +
               (int)(short)(ushort)pbVar3[7] * (int)*(short *)(&DAT_0058093a + iVar18) + 0x40 >> 7;
      if ((uVar25 & 0xffffff00) != 0) break;
      iVar26 = iVar26 + -1;
      param_2[7] = (char)uVar25;
      pbVar3 = pbVar3 + param_6;
      param_2 = param_2 + param_6;
      pbVar6 = pbVar6 + param_6;
      pbVar7 = pbVar7 + param_6;
      if (iVar26 == 0) {
        return;
      }
    }
    iVar26 = iVar26 + -1;
    pbVar3 = pbVar3 + param_6;
    pbVar6 = pbVar6 + param_6;
    pbVar7 = pbVar7 + param_6;
    param_2[7] = (char)((int)-uVar25 >> 0x1f);
    param_2 = param_2 + param_6;
  } while (iVar26 != 0);
  return;
}
