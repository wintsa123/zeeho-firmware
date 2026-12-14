// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_00027dbc、FUN_00028a64、FUN_00027ba8、FUN_000a8b30，操作全局量 DAT_000b0c4c、DAT_000b0bcc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00028f20
// 地址：0x28f20
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_00028f20(int *param_1,void *param_2,int *param_3,short *param_4,int param_5,int param_6,
                undefined4 param_7,int param_8,int param_9,int param_10,int param_11,int param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,int param_16,
                int param_17,undefined4 param_18,char param_19,int param_20,int param_21)

{
  short sVar1;
  short sVar2;
  undefined2 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined2 *puVar13;
  short *psVar14;
  undefined2 *puVar15;
  int *piVar16;
  int iVar17;
  int *piVar18;
  int *piVar19;
  undefined2 *puVar20;
  int *piVar21;
  short *psVar22;
  int *local_10ac;
  int *local_10a8;
  int local_10a4;
  int *local_10a0;
  int *local_109c;
  short *local_1094;
  int local_103c;
  int local_1038;
  int local_1034;
  undefined1 auStack_1030 [4108];

  local_1034 = param_16;
  if (param_8 == 0x40) {
    puVar20 = (undefined2 *)&DAT_000b0c4c;
    puVar15 = (undefined2 *)&DAT_000b0bcc;
    local_10ac = (int *)&DAT_000cdc50;
  }
  else if (param_8 < 0x41) {
    if (param_8 == 0x20) {
      puVar20 = (undefined2 *)&DAT_000b0b8c;
      puVar15 = (undefined2 *)&DAT_000b0b4c;
      local_10ac = (int *)&DAT_000cdf00;
    }
    else {
      if (param_8 != 0x30) {
        return 0;
      }
      puVar20 = (undefined2 *)&DAT_000b096c;
      puVar15 = (undefined2 *)&DAT_000b090c;
      local_10ac = (int *)&DAT_000cde40;
    }
  }
  else if (param_8 == 0x60) {
    puVar20 = (undefined2 *)&DAT_000b0a8c;
    puVar15 = (undefined2 *)&DAT_000b09cc;
    local_10ac = (int *)&DAT_000cd990;
  }
  else {
    if (param_8 != 0x80) {
      return 0;
    }
    puVar20 = &DAT_000b0dcc;
    puVar15 = &DAT_000b0ccc;
    local_10ac = (int *)&DAT_000cd3b0;
  }
  iVar6 = param_10 - param_12 >> 1;
  iVar7 = param_10 + param_8 * -2 >> 1;
  if (param_9 < 1) {
    iVar8 = param_1[5];
    local_10a4 = 0;
LAB_00028fca:
    local_10a0 = (int *)(*param_1 + iVar8 * 4);
    if (iVar8 < param_8) {
      piVar19 = (int *)((int)param_2 + local_10a4 * 4);
    }
    else {
      piVar19 = local_10a0;
    }
    param_1[5] = iVar8 + param_8 + iVar7;
  }
  else {
    memcpy(param_2,(void *)*param_1,param_1[5] << 2);
    local_10a4 = param_1[5];
    iVar8 = 0;
    param_1[5] = 0;
    if (param_9 <= local_10a4) goto LAB_00028fca;
    piVar19 = (int *)((int)param_2 + local_10a4 * 4);
    local_10a0 = piVar19;
  }
  puVar3 = (undefined2 *)FUN_00027dbc(param_15,param_8 * 2);
  if (param_17 == 0 || param_20 != 0) {
    FUN_00028a64(puVar3,param_6,param_7,param_8,param_13,param_14,param_18);
    FUN_00027ba8(param_13,param_14,param_15,param_8,param_6,param_19 != '\x04');
    if (param_8 < 1) goto LAB_000290a0;
    puVar13 = puVar20;
LAB_0002904c:
    psVar22 = puVar15 + -1;
    psVar14 = puVar13 + -1;
    iVar8 = 0;
    piVar18 = (int *)(param_6 + -4);
    piVar4 = (int *)(puVar3 + -2);
    piVar16 = local_10a0 + -1;
    do {
      iVar8 = iVar8 + 1;
      piVar4 = piVar4 + 1;
      psVar22 = psVar22 + 1;
      piVar18 = piVar18 + 1;
      piVar19 = piVar19 + -1;
      psVar14 = psVar14 + 1;
      piVar16 = piVar16 + 1;
      *piVar16 = (int)((ulonglong)((longlong)*piVar18 * (longlong)*psVar22) >> 0x10) +
                 (int)((ulonglong)((longlong)*piVar19 * (longlong)*psVar14) >> 0x10) + *piVar4;
    } while (iVar8 < param_8);
    if (param_17 == 0 || param_20 != 0) goto LAB_000290a0;
  }
  else {
    FUN_000a8b30(puVar3,param_8 << 3);
    FUN_00027ba8(param_13,param_14,param_15,param_8,param_6,param_19 != '\x04');
    if (0 < param_8) {
      puVar13 = puVar3;
      puVar15 = puVar20;
      goto LAB_0002904c;
    }
  }
  FUN_000a82e8(local_10a0,param_8,1);
LAB_000290a0:
  if (local_10a4 < param_9) {
    local_10a4 = local_10a4 + param_8 + iVar7;
  }
  local_1034 = param_16;
  local_1038 = 0;
  FUN_000a4dec(&local_1034,&local_1038,param_10);
  local_103c = local_1038;
  if (param_21 == 0) {
    FUN_0009fe3c(param_3,param_10);
  }
  else {
    FUN_0009fb68(param_3,auStack_1030,param_10,&local_103c);
  }
  if ((local_1034 != 0) && (0 < param_10)) {
    piVar19 = param_3;
    do {
      piVar4 = piVar19 + 1;
      *piVar19 = (int)((ulonglong)((longlong)*piVar19 * (longlong)local_1034) >> 0x20) << 1;
      piVar19 = piVar4;
    } while (param_3 + param_10 != piVar4);
  }
  iVar8 = *param_4 + local_103c;
  if (0x1e < iVar8) {
    iVar8 = 0x1f;
  }
  FUN_000a83a8(param_3,param_10,iVar8);
  local_10a0 = local_10a0 + param_8 + 0x3fffffff;
  if (0 < param_8) {
    iVar8 = 0;
    piVar19 = param_3 + (param_10 - param_8);
    piVar4 = local_10a0;
    do {
      piVar18 = piVar19 + 1;
      iVar9 = iVar8 * 2;
      iVar8 = iVar8 + 1;
      *piVar4 = *piVar4 + (int)((ulonglong)
                                ((longlong)*piVar19 *
                                (longlong)*(short *)((int)local_10ac + iVar9 * 2)) >> 0x10) * -2;
      piVar19 = piVar18;
      piVar4 = piVar4 + -1;
    } while (piVar18 != param_3 + (param_10 - param_8) + param_8);
    local_10a0 = local_10a0 + -param_8;
  }
  local_10ac = local_10a0 + param_8 + 0x40000001;
  if (iVar7 == 0) {
    param_1[9] = (int)(puVar3 + (param_8 + 0x3fffffff) * 2 + 2);
  }
  else {
    param_1[9] = 0;
    if (0 < iVar7) {
      piVar19 = param_3 + (param_10 - param_8) + -1;
      iVar8 = 0;
      piVar4 = (int *)(puVar3 + (param_8 + 0x3fffffff) * 2 + 2);
      piVar18 = local_10ac;
      do {
        iVar11 = iVar8 + 1;
        iVar9 = -*piVar19;
        piVar16 = piVar4;
        if (iVar8 < param_8) {
          piVar16 = piVar4 + 1;
          iVar9 = *piVar4 - *piVar19;
        }
        *piVar18 = iVar9;
        piVar19 = piVar19 + -1;
        iVar8 = iVar11;
        piVar4 = piVar16;
        piVar18 = piVar18 + 1;
      } while (iVar7 != iVar11);
      local_10ac = local_10ac + iVar7;
    }
  }
  iVar8 = param_1[7];
  param_1[7] = param_21;
  iVar7 = param_10 / 2;
  param_1[8] = iVar8;
  param_1[3] = iVar6;
  param_1[4] = param_12;
  param_1[1] = param_11;
  param_1[2] = param_10;
  local_109c = param_3 + iVar7 + 0x3fffffff;
  if (param_5 < 2) {
    param_5 = 1;
  }
  else {
    iVar17 = param_12 / 2;
    iVar9 = ((iVar7 + 0x3fffffff) * 4 + param_10 * 4) - (int)local_109c;
    iVar11 = iVar17 * 4;
    iVar8 = iVar17 * -4;
    if (param_12 < 2) {
      iVar8 = -4;
      iVar11 = 4;
    }
    local_10a0 = param_3 + param_10 * 2;
    local_1094 = param_4 + 1;
    do {
      piVar19 = local_10a0 + -param_10;
      local_103c = local_1038;
      if (param_21 == 0) {
        FUN_0009fe3c(piVar19,param_10);
      }
      else {
        FUN_000a0078(piVar19,param_10,&local_103c);
      }
      if ((local_1034 != 0) && (0 < param_10)) {
        piVar4 = piVar19;
        do {
          piVar18 = piVar4 + 1;
          *piVar4 = (int)((ulonglong)((longlong)*piVar4 * (longlong)local_1034) >> 0x20) << 1;
          piVar4 = piVar18;
        } while (local_10a0 != piVar18);
      }
      psVar22 = local_1094 + 1;
      iVar10 = local_103c + *local_1094;
      if (0x1e < iVar10) {
        iVar10 = 0x1f;
      }
      FUN_000a83a8(piVar19,param_10,iVar10);
      piVar4 = local_109c;
      if (local_10a4 < param_9) {
        iVar10 = param_1[3];
        local_10a4 = local_10a4 + iVar10 + iVar17;
        if (0 < iVar10) goto LAB_000293be;
LAB_000293f4:
        if (param_9 <= local_10a4) {
          iVar5 = *param_1;
          iVar12 = param_1[5];
          goto LAB_0002960c;
        }
        local_10a4 = local_10a4 + iVar6 + iVar17;
        local_10a8 = local_10ac + param_12 + 0x3fffffff;
      }
      else {
        iVar10 = param_1[3];
        iVar5 = *param_1;
        iVar12 = iVar10 + iVar17 + param_1[5];
        local_10ac = (int *)(iVar5 + param_1[5] * 4);
        param_1[5] = iVar12;
        if (0 < iVar10) {
LAB_000293be:
          iVar5 = 0;
          piVar4 = local_10ac;
          piVar18 = local_109c;
          do {
            iVar5 = iVar5 + 1;
            *piVar4 = -*piVar18;
            piVar4 = piVar4 + 1;
            piVar18 = piVar18 + -1;
          } while (iVar5 < iVar10);
          iVar12 = iVar10 * 4;
          iVar5 = iVar10 * -4;
          if (iVar10 < 1) {
            iVar12 = 4;
          }
          local_10ac = (int *)((int)local_10ac + iVar12);
          if (iVar10 < 1) {
            iVar5 = -4;
          }
          piVar4 = (int *)(iVar5 + (int)local_109c);
          goto LAB_000293f4;
        }
LAB_0002960c:
        param_1[5] = iVar12 + iVar6 + iVar17;
        local_10a8 = (int *)(iVar5 + (iVar17 + 0x3fffffff + iVar12) * 4);
      }
      piVar18 = local_10a0 + ((param_10 - iVar17) - param_10);
      if (param_21 == 0) {
        if (param_12 < 2) goto LAB_00029708;
        piVar16 = local_10ac + -1;
        iVar10 = 0;
        piVar21 = local_10a8;
        do {
          sVar1 = *(short *)(param_11 + iVar10 * 4);
          sVar2 = *(short *)(param_11 + 2 + iVar10 * 4);
          iVar10 = iVar10 + 1;
          iVar5 = *piVar4;
          iVar12 = *piVar18;
          piVar16 = piVar16 + 1;
          *piVar16 = (int)((ulonglong)((longlong)-iVar5 * (longlong)sVar1) >> 0x10) * 2 +
                     (int)((ulonglong)((longlong)iVar12 * (longlong)sVar2) >> 0x10) * 2;
          *piVar21 = (int)((ulonglong)((longlong)-iVar5 * (longlong)sVar2) >> 0x10) * 2 +
                     (int)((ulonglong)((longlong)iVar12 * (longlong)sVar1) >> 0x10) * -2;
          piVar18 = piVar18 + 1;
          piVar4 = piVar4 + -1;
          piVar21 = piVar21 + -1;
        } while (iVar10 < iVar17);
LAB_0002948c:
        local_10ac = (int *)((int)local_10ac + iVar11);
        local_10a8 = (int *)((int)local_10a8 + iVar8);
        if (param_1[9] != 0) {
          piVar18 = (int *)(param_1[9] + -4);
          iVar10 = 0;
          piVar4 = local_10ac + (-1 - iVar17);
          do {
            piVar4 = piVar4 + 1;
            iVar10 = iVar10 + 1;
            piVar18 = piVar18 + 1;
            *piVar4 = *piVar4 + *piVar18;
          } while (iVar10 < iVar17);
          param_1[9] = 0;
        }
      }
      else {
        if (param_1[8] != 0) {
          if (param_12 < 2) goto LAB_00029708;
          iVar10 = 0;
          piVar16 = local_10ac + -1;
          piVar21 = local_10a8;
          do {
            sVar1 = *(short *)(param_11 + iVar10 * 4);
            sVar2 = *(short *)(param_11 + 2 + iVar10 * 4);
            iVar10 = iVar10 + 1;
            iVar12 = *piVar4;
            iVar5 = *piVar18;
            piVar16 = piVar16 + 1;
            *piVar16 = (int)((ulonglong)((longlong)iVar12 * (longlong)sVar1) >> 0x10) * 2 +
                       (int)((ulonglong)((longlong)iVar5 * (longlong)sVar2) >> 0x10) * 2;
            *piVar21 = (int)((ulonglong)((longlong)iVar5 * (longlong)sVar1) >> 0x10) * 2 +
                       (int)((ulonglong)((longlong)iVar12 * (longlong)sVar2) >> 0x10) * -2;
            piVar18 = piVar18 + 1;
            piVar4 = piVar4 + -1;
            piVar21 = piVar21 + -1;
          } while (iVar10 < iVar17);
          goto LAB_0002948c;
        }
        if (1 < param_12) {
          piVar16 = local_10ac + -1;
          iVar10 = 0;
          piVar21 = local_10a8;
          do {
            sVar1 = *(short *)(param_11 + iVar10 * 4);
            sVar2 = *(short *)(param_11 + 2 + iVar10 * 4);
            iVar10 = iVar10 + 1;
            iVar5 = *piVar4;
            iVar12 = *piVar18;
            piVar16 = piVar16 + 1;
            *piVar16 = (int)((ulonglong)((longlong)-iVar5 * (longlong)sVar1) >> 0x10) * 2 +
                       (int)((ulonglong)((longlong)iVar12 * (longlong)sVar2) >> 0x10) * 2;
            *piVar21 = (int)((ulonglong)((longlong)iVar12 * (longlong)sVar1) >> 0x10) * 2 +
                       (int)((ulonglong)((longlong)-iVar5 * (longlong)sVar2) >> 0x10) * -2;
            piVar18 = piVar18 + 1;
            piVar4 = piVar4 + -1;
            piVar21 = piVar21 + -1;
          } while (iVar10 < iVar17);
          goto LAB_0002948c;
        }
LAB_00029708:
        if (param_1[9] != 0) {
          param_1[9] = 0;
        }
      }
      local_10ac = local_10ac + iVar17;
      if (0 < iVar6) {
        piVar4 = local_10a0 + (((param_10 - iVar17) + -1) - param_10);
        piVar18 = local_10a8 + iVar17 + 1;
        do {
          piVar16 = piVar18 + 1;
          *piVar18 = -*piVar4;
          piVar4 = piVar4 + -1;
          piVar18 = piVar16;
        } while (piVar16 != local_10a8 + iVar17 + 1 + iVar6);
      }
      local_109c = (int *)((int)local_109c + (int)param_3 + iVar9);
      param_1[8] = param_1[7];
      param_1[3] = iVar6;
      local_10a0 = piVar19 + param_10 * 2;
      param_1[7] = param_21;
      param_1[4] = param_12;
      param_1[1] = param_11;
      param_1[2] = param_10;
      local_1094 = psVar22;
    } while (param_4 + param_5 != psVar22);
  }
  if (1 < param_10) {
    iVar6 = 0;
    piVar19 = (int *)(*param_1 + (param_1[6] - iVar7) * 4);
    piVar4 = param_3 + param_10 * (param_5 + -1);
    do {
      iVar6 = iVar6 + 1;
      *piVar19 = *piVar4;
      piVar19 = piVar19 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar6 < iVar7);
  }
  return local_10a4;
}
