// 功能：实现 WebRtcAgc_ProcessDigital：解析输入并执行相应处理流程；调用 memcpy、WebRtcAgc_ProcessVad、FUN_00031abe、CONCAT24、FUN_00031a78，操作全局量 LAB_00032368、LAB_00032084，根据条件分支处理，包含循环遍历。
// 名称：WebRtcAgc_ProcessDigital
// 地址：0x31f3c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4
WebRtcAgc_ProcessDigital
          (uint *param_1,void *param_2,void *param_3,void *param_4,void *param_5,int param_6,
          short param_7)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  int extraout_r1;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  short *psVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  short *psVar16;
  uint uVar17;
  undefined8 uVar18;
  undefined6 uVar19;
  int *local_98;
  int local_94;
  uint *local_90;
  uint *local_88;
  uint auStack_7c [10];
  int aiStack_54 [10];
  uint local_2c;

  if (param_6 == 8000) {
    iVar13 = 8;
    local_94 = 3;
LAB_00032368:
    if (param_2 == param_4) goto LAB_00032084;
LAB_0003205e:
    memcpy(param_4,param_2,iVar13 * 0x14);
    if (param_6 != 32000) goto LAB_00032084;
  }
  else {
    if (param_6 == 16000) {
      iVar13 = 0x10;
      local_94 = 4;
      goto LAB_00032368;
    }
    if (param_6 != 32000) {
      return 0xffffffff;
    }
    iVar13 = 0x10;
    local_94 = 4;
    if (param_2 != param_4) goto LAB_0003205e;
  }
  if (param_3 != param_5) {
    memcpy(param_5,param_3,iVar13 * 0x14);
  }
LAB_00032084:
  iVar2 = WebRtcAgc_ProcessVad(param_1 + 0x24,param_4,iVar13 * 10);
  if (10 < *(short *)((int)param_1 + 0xea)) {
    iVar2 = (iVar2 * 3 - (int)(short)param_1[0x3b]) * 0x4000 >> 0x10;
  }
  if (iVar2 < 0x401) {
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (short)-(short)iVar2 * 0x41 >> 10;
    }
  }
  else {
    iVar2 = -0x41;
  }
  if (*(short *)((int)param_1 + 0x8e) != 3) {
    iVar8 = (int)(short)param_1[0x2f];
    if (iVar8 < 4000) {
      iVar2 = 0;
    }
    else if (iVar8 < 0x1fa0) {
      iVar2 = (int)((iVar8 - 4000U & 0xffff) * iVar2 * 0x10) >> 0x10;
    }
    if (param_7 != 0) {
      iVar2 = 0;
    }
  }
  sVar4 = 10;
  iVar8 = 0;
  do {
    iVar9 = 0;
    uVar17 = 0;
    psVar10 = (short *)((int)param_4 + iVar8 * iVar13 * 2);
    do {
      iVar9 = (int)(short)((short)iVar9 + 1);
      uVar12 = (int)*psVar10 * (int)*psVar10;
      if ((int)uVar17 < (int)uVar12) {
        uVar17 = uVar12;
      }
      psVar10 = psVar10 + 1;
    } while (iVar13 != iVar9);
    sVar4 = sVar4 + -1;
    auStack_7c[iVar8] = uVar17;
    iVar8 = (int)(short)((short)iVar8 + 1);
  } while (sVar4 != 0);
  uVar12 = param_1[2];
  iVar8 = 1;
  uVar14 = *param_1;
  uVar17 = param_1[1];
  local_88 = auStack_7c;
  do {
    uVar17 = ((int)uVar17 >> 0x10) * -1000 + uVar17 + ((int)((uVar17 & 0xffff) * -1000) >> 0x10);
    uVar11 = *local_88;
    if ((int)uVar17 < (int)uVar11) {
      uVar17 = uVar11;
    }
    if ((int)uVar14 < (int)uVar11) {
      uVar14 = ((int)(uVar11 - uVar14) >> 0x10) * 500 + uVar14 +
               ((uVar11 - uVar14 & 0xffff) * 500 >> 0x10);
    }
    else {
      uVar14 = iVar2 * ((int)uVar14 >> 0x10) + uVar14 + ((int)(iVar2 * (uVar14 & 0xffff)) >> 0x10);
    }
    uVar11 = uVar17;
    if ((int)uVar17 < (int)uVar14) {
      uVar11 = uVar14;
    }
    if (uVar11 == 0) {
      uVar18 = CONCAT44(iVar2,0x1f);
    }
    else {
      uVar18 = FUN_00031abe(uVar11);
    }
    iVar2 = (int)((ulonglong)uVar18 >> 0x20);
    uVar3 = (uint)uVar18;
    uVar11 = uVar11 << (uVar3 & 0xff) & 0x7fffffff;
    aiStack_54[iVar8] =
         param_1[uVar3 + 3] +
         ((int)((uVar11 >> 0x13) * (param_1[uVar3 + 2] - param_1[uVar3 + 3])) >> 0xc);
    iVar8 = iVar8 + 1;
    local_88 = local_88 + 1;
  } while (iVar8 != 0xb);
  *param_1 = uVar14;
  param_1[1] = uVar17;
  if (uVar17 == 0) {
    uVar19 = CONCAT24((short)((uVar3 & 0x7f) << 9),0x1f);
  }
  else {
    uVar19 = FUN_00031abe(uVar17);
  }
  iVar2 = (int)(short)(((((ushort)(uVar11 >> 0x16) + (1000 - (short)param_1[0x31])) -
                        (short)((uint6)uVar19 >> 0x20)) + (short)((uint)uVar19 << 9)) -
                      (((ushort)((uVar17 << ((uint)uVar19 & 0xff)) >> 0x10) & 0x7fff) >> 6));
  if (iVar2 < 0) {
    *(undefined2 *)(param_1 + 0x23) = 0;
  }
  else {
    iVar2 = (short)param_1[0x23] * 7 + iVar2;
    iVar9 = iVar2 * 0x2000;
    iVar8 = iVar9 >> 0x10;
    *(short *)(param_1 + 0x23) = (short)((uint)iVar9 >> 0x10);
    if (7 < iVar2) {
      iVar2 = iVar8;
      if (iVar8 < 0x9c4) {
        iVar2 = 0x9c0 - iVar8;
      }
      uVar17 = param_1[3];
      if (iVar8 < 0x9c4) {
        iVar2 = iVar2 + 4;
      }
      else {
        iVar2 = 0;
      }
      piVar6 = aiStack_54;
      sVar4 = 0;
      if (iVar8 < 0x9c4) {
        iVar2 = iVar2 >> 5;
      }
      do {
        piVar6 = piVar6 + 1;
        sVar4 = sVar4 + 1;
        iVar8 = *piVar6 - uVar17;
        if (iVar8 < 0x800001) {
          iVar8 = (iVar2 + 0xb2) * iVar8 >> 8;
        }
        else {
          iVar8 = (iVar2 + 0xb2) * (iVar8 >> 8);
        }
        *piVar6 = iVar8 + uVar17;
      } while (sVar4 != 10);
    }
  }
  local_98 = aiStack_54 + 1;
  sVar4 = 0;
  piVar6 = local_98;
  local_90 = auStack_7c;
  do {
    iVar2 = *piVar6;
    if (iVar2 < 0x2d413cd) {
      uVar17 = 10;
    }
    else {
      sVar1 = FUN_00031a78(iVar2);
      uVar17 = (uint)(short)(0x10 - sVar1);
      iVar2 = extraout_r1;
    }
    iVar8 = 0xb - uVar17;
    iVar2 = (iVar2 >> (uVar17 & 0xff)) + 1;
    uVar11 = iVar2 * iVar2;
    iVar2 = ((int)*local_90 >> 0xc) + 1;
    uVar14 = 0x7fff << (iVar8 * 2 & 0xffU) & ~(iVar8 >> 0x20);
    if (iVar8 < 0) {
      uVar14 = 0x7fff >> (iVar8 * -2 & 0xffU);
    }
    while ((int)uVar14 < iVar2 * ((int)uVar11 >> 0xd) + ((int)(iVar2 * (uVar11 & 0x1fff)) >> 0xd)) {
      iVar8 = *piVar6;
      if (iVar8 < 0x800000) {
        iVar8 = iVar8 * 0xfd >> 8;
      }
      else {
        iVar8 = (iVar8 >> 8) * 0xfd;
      }
      *piVar6 = iVar8;
      iVar8 = (iVar8 >> (uVar17 & 0xff)) + 1;
      uVar11 = iVar8 * iVar8;
    }
    sVar4 = sVar4 + 1;
    piVar6 = piVar6 + 1;
    local_90 = local_90 + 1;
  } while (sVar4 != 10);
  sVar4 = 1;
  piVar6 = local_98;
  do {
    sVar4 = sVar4 + 1;
    iVar2 = piVar6[1];
    if (iVar2 < *piVar6) {
      *piVar6 = iVar2;
    }
    piVar6 = piVar6 + 1;
  } while (sVar4 != 10);
  param_1[2] = local_2c;
  iVar2 = uVar12 << 4;
  iVar8 = 0;
  do {
    iVar9 = (int)*(short *)((int)param_4 + iVar8 * 2);
    iVar5 = iVar2 + 0x7f >> 7;
    iVar15 = iVar5 * iVar9;
    if (iVar15 < 0x10000000) {
      if (iVar15 >> 0x10 < -0x1000) {
        *(undefined2 *)((int)param_4 + iVar8 * 2) = 0x8000;
      }
      else {
        *(short *)((int)param_4 + iVar8 * 2) = (short)((uint)(iVar9 * (iVar2 >> 4)) >> 0x10);
      }
    }
    else {
      *(undefined2 *)((int)param_4 + iVar8 * 2) = 0x7fff;
    }
    if (param_6 == 32000) {
      iVar9 = (int)*(short *)((int)param_5 + iVar8 * 2);
      iVar5 = iVar9 * iVar5;
      if (iVar5 < 0x10000000) {
        if (iVar5 >> 0x10 < -0x1000) {
          *(undefined2 *)((int)param_5 + iVar8 * 2) = 0x8000;
        }
        else {
          *(short *)((int)param_5 + iVar8 * 2) = (short)((uint)((iVar2 >> 4) * iVar9) >> 0x10);
        }
      }
      else {
        *(undefined2 *)((int)param_5 + iVar8 * 2) = 0x7fff;
      }
    }
    iVar8 = iVar8 + 1;
    iVar2 = iVar2 + (aiStack_54[1] - uVar12 << (4U - local_94 & 0xff));
  } while ((short)iVar8 < iVar13);
  sVar4 = 1;
  iVar2 = iVar13;
  do {
    iVar15 = local_98[1];
    iVar9 = *local_98;
    iVar5 = iVar9 << 4;
    iVar8 = 0;
    psVar10 = (short *)((int)param_5 + iVar2 * 2);
    psVar16 = (short *)((int)param_4 + iVar2 * 2);
    do {
      iVar7 = iVar5 >> 4;
      iVar5 = iVar5 + (iVar15 - iVar9 << (4U - local_94 & 0xff));
      iVar8 = (int)(short)((short)iVar8 + 1);
      *psVar16 = (short)((uint)(iVar7 * *psVar16) >> 0x10);
      if (param_6 == 32000) {
        *psVar10 = (short)((uint)(iVar7 * *psVar10) >> 0x10);
      }
      psVar10 = psVar10 + 1;
      psVar16 = psVar16 + 1;
    } while (iVar13 != iVar8);
    sVar4 = sVar4 + 1;
    iVar2 = iVar2 + iVar13;
    local_98 = local_98 + 1;
  } while (sVar4 != 10);
  return 0;
}
