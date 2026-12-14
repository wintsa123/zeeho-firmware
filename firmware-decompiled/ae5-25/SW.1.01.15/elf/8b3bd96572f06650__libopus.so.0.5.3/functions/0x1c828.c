// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、celt_pitch_xcorr_neon，操作全局量 LAB_0001c904、LAB_0001ca0e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001c828
// 地址：0x1c828
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_0001c828(short *param_1,int *param_2,int param_3,int param_4,int param_5,uint param_6)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  short *psVar5;
  uint uVar6;
  undefined2 *puVar7;
  int iVar8;
  short *psVar10;
  short *psVar9;
  short *psVar11;
  int iVar12;
  short *psVar13;
  int *piVar14;
  int iStack_38;
  short sStack_32;
  int *local_30;
  int local_2c;

  local_30 = param_2;
  iVar12 = param_6 - param_5;
  iVar4 = -(param_6 * 2 + 7 & 0xfffffff8);
  psVar11 = (short *)((int)&local_30 + iVar4);
  if (param_4 != 0) {
    if (0 < (int)param_6) {
      psVar13 = (short *)((int)&sStack_32 + iVar4);
      psVar3 = param_1;
      do {
        psVar5 = psVar3 + 1;
        psVar13 = psVar13 + 1;
        *psVar13 = *psVar3;
        psVar3 = psVar5;
      } while (psVar5 != param_1 + param_6);
    }
    if (0 < param_4) {
      psVar5 = (short *)(param_3 + -2);
      psVar13 = param_1 + param_6;
      psVar3 = psVar11 + param_6;
      puVar7 = (undefined2 *)((int)&sStack_32 + iVar4);
      psVar9 = param_1;
      do {
        psVar10 = psVar9 + 1;
        psVar5 = psVar5 + 1;
        sVar1 = *psVar5;
        puVar7 = puVar7 + 1;
        *puVar7 = (short)((int)*psVar9 * (int)sVar1 >> 0xf);
        psVar13 = psVar13 + -1;
        psVar3 = psVar3 + -1;
        *psVar3 = (short)((int)*psVar13 * (int)sVar1 >> 0xf);
        psVar9 = psVar10;
      } while (psVar10 != param_1 + param_4);
    }
    param_1 = psVar11;
  }
  uVar6 = param_6 & 1;
  iVar8 = param_6 * 0x80 + 1;
  if (uVar6 != 0) {
    iVar8 = iVar8 + ((int)*param_1 * (int)*param_1 >> 9);
  }
  if ((int)uVar6 < (int)param_6) {
    do {
      psVar13 = param_1 + uVar6;
      iVar2 = uVar6 + 1;
      uVar6 = uVar6 + 2;
      iVar8 = iVar8 + ((int)*psVar13 * (int)*psVar13 >> 9) +
              ((int)param_1[iVar2] * (int)param_1[iVar2] >> 9);
    } while ((int)uVar6 < (int)param_6);
    if (-LZCOUNT(iVar8) + 0x1f < 0x16) goto LAB_0001c904;
    uVar6 = -LZCOUNT(iVar8) + 0xb >> 1;
LAB_0001ca0e:
    param_1 = param_1 + -1;
    puVar7 = (undefined2 *)((int)&sStack_32 + iVar4);
    iVar8 = 0;
    do {
      param_1 = param_1 + 1;
      iVar8 = iVar8 + 1;
      puVar7 = puVar7 + 1;
      *puVar7 = (short)((int)*param_1 + ((1 << (uVar6 & 0xff)) >> 1) >> (uVar6 & 0xff));
    } while (iVar8 < (int)param_6);
LAB_0001ca30:
    *(int *)((int)&iStack_38 + iVar4) = param_5 + 1;
    celt_pitch_xcorr_neon(psVar11,psVar11,local_30,iVar12);
    local_2c = uVar6 << 1;
    if (-1 < param_5) {
LAB_0001c924:
      psVar13 = psVar11 + iVar12;
      piVar14 = local_30 + -1;
      iVar4 = 0;
      do {
        if (iVar12 < (int)param_6) {
          iVar8 = 0;
          psVar3 = psVar11 + (iVar12 - iVar4) + 0x7fffffff;
          psVar5 = psVar13;
          do {
            psVar9 = psVar5 + 1;
            psVar3 = psVar3 + 1;
            iVar8 = (int)*psVar5 * (int)*psVar3 + iVar8;
            psVar5 = psVar9;
          } while (psVar11 + param_6 != psVar9);
        }
        else {
          iVar8 = 0;
        }
        piVar14 = piVar14 + 1;
        iVar4 = iVar4 + 1;
        iVar12 = iVar12 + 1;
        psVar13 = psVar13 + 1;
        *piVar14 = iVar8 + *piVar14;
      } while (iVar4 <= param_5);
      if (local_2c == 0) goto LAB_0001ca52;
    }
    iVar4 = *local_30;
  }
  else {
    if (0x15 < -LZCOUNT(iVar8) + 0x1f) {
      uVar6 = -LZCOUNT(iVar8) + 0xb >> 1;
      if (param_6 == 1) goto LAB_0001ca0e;
      goto LAB_0001ca30;
    }
LAB_0001c904:
    *(int *)((int)&iStack_38 + iVar4) = param_5 + 1;
    celt_pitch_xcorr_neon(param_1,param_1,local_30,iVar12);
    if (-1 < param_5) {
      local_2c = 0;
      psVar11 = param_1;
      goto LAB_0001c924;
    }
LAB_0001ca52:
    local_2c = 0;
    iVar4 = *local_30 + 1;
    *local_30 = iVar4;
  }
  if (iVar4 < 0x10000000) {
    iVar12 = LZCOUNT(iVar4);
    if (-1 < param_5) {
      piVar14 = local_30 + param_5;
      while (*local_30 = iVar4 << (iVar12 - 3U & 0xff), piVar14 != local_30) {
        local_30 = local_30 + 1;
        iVar4 = *local_30;
      }
    }
    local_2c = local_2c - (iVar12 - 3U);
  }
  else if (0x1fffffff < iVar4) {
    if (iVar4 < 0x40000000) {
      iVar12 = 1;
    }
    else {
      iVar12 = 2;
    }
    if (-1 < param_5) {
      piVar14 = local_30 + param_5;
      while (*local_30 = iVar4 >> iVar12, piVar14 != local_30) {
        local_30 = local_30 + 1;
        iVar4 = *local_30;
      }
    }
    return local_2c + iVar12;
  }
  return local_2c;
}
