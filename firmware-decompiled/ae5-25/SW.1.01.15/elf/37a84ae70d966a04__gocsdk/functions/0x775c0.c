// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、cos、sincos、FUN_0007683c、FUN_00077418，操作全局量 LAB_000775f4、LAB_00077b5c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000775c0
// 地址：0x775c0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000775c0(uint param_1,int param_2,float *param_3,uint *param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  uint in_fpscr;
  double dVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  uint local_4c;
  uint local_48;
  double local_40;
  double local_38;

  local_4c = *param_4;
  if (local_4c * 4 < param_1) {
    local_4c = param_1 >> 2;
    param_4[1] = 1;
    *param_4 = local_4c;
    if (2 < local_4c) {
      uVar9 = param_1 >> 3;
      fVar17 = (float)VectorSignedToFloat(uVar9,(byte)(in_fpscr >> 0x16) & 3);
      param_5[1] = 0;
      *param_5 = 0x3f800000;
      dVar10 = cos((double)(fVar17 * (0.7853982 / fVar17)));
      param_5[uVar9] = (float)dVar10;
      (param_5 + uVar9)[1] = (float)dVar10;
      if (2 < uVar9) {
        uVar3 = 2;
        pfVar5 = (float *)(param_5 + 3);
        pfVar4 = (float *)(param_5 + local_4c);
        do {
          fVar11 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
          uVar3 = uVar3 + 2;
          sincos((double)((0.7853982 / fVar17) * fVar11),&local_38,&local_40);
          pfVar5[-1] = (float)local_40;
          *pfVar5 = (float)local_38;
          pfVar4[-2] = (float)local_38;
          pfVar4[-1] = (float)local_40;
          pfVar5 = pfVar5 + 2;
          pfVar4 = pfVar4 + -2;
        } while (uVar3 < uVar9);
        FUN_0007683c(local_4c,param_4 + 2,param_5);
        goto LAB_000775f4;
      }
    }
    local_48 = 1;
    uVar9 = 4;
  }
  else {
LAB_000775f4:
    local_48 = param_4[1];
    uVar9 = local_48 << 2;
  }
  if (uVar9 < param_1) {
    local_48 = param_1 >> 2;
    param_4[1] = local_48;
    pfVar5 = (float *)(param_5 + local_4c);
    if (1 < local_48) {
      uVar9 = param_1 >> 3;
      fVar17 = (float)VectorSignedToFloat(uVar9,(byte)(in_fpscr >> 0x16) & 3);
      dVar10 = cos((double)(fVar17 * (0.7853982 / fVar17)));
      *pfVar5 = (float)dVar10;
      pfVar5[uVar9] = (float)dVar10 * 0.5;
      if (uVar9 != 1) {
        pfVar4 = pfVar5 + local_48;
        uVar3 = 1;
        do {
          pfVar5 = pfVar5 + 1;
          fVar11 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
          uVar3 = uVar3 + 1;
          sincos((double)((0.7853982 / fVar17) * fVar11),&local_38,&local_40);
          *pfVar5 = (float)local_40 * 0.5;
          pfVar4 = pfVar4 + -1;
          *pfVar4 = (float)local_38 * 0.5;
        } while (uVar3 != uVar9);
      }
    }
  }
  if (-1 < param_2) {
    if (param_1 < 5) {
      if (param_1 == 4) {
        FUN_00077418(4,param_3,param_5);
      }
    }
    else {
      uVar9 = param_1 >> 1;
      pfVar5 = (float *)(param_5 + local_4c);
      FUN_0007683c(param_1,param_4 + 2,param_3);
      FUN_00077418(param_1,param_3,param_5);
      iVar2 = FUN_00087bc0(local_48 << 1,uVar9);
      if (uVar9 != 2) {
        pfVar6 = pfVar5 + (local_48 - iVar2);
        uVar3 = 2;
        pfVar4 = param_3 + 3;
        pfVar7 = param_3 + param_1;
        do {
          pfVar5 = pfVar5 + iVar2;
          uVar3 = uVar3 + 2;
          pfVar8 = pfVar7 + -2;
          fVar11 = *pfVar6;
          pfVar6 = pfVar6 + -iVar2;
          fVar12 = *pfVar4 + pfVar7[-1];
          fVar17 = pfVar4[-1] - *pfVar8;
          fVar15 = (0.5 - fVar11) * fVar17 - *pfVar5 * fVar12;
          fVar17 = *pfVar5 * fVar17 + (0.5 - fVar11) * fVar12;
          pfVar4[-1] = pfVar4[-1] - fVar15;
          *pfVar4 = *pfVar4 - fVar17;
          *pfVar8 = *pfVar8 + fVar15;
          pfVar7[-1] = pfVar7[-1] - fVar17;
          pfVar4 = pfVar4 + 2;
          pfVar7 = pfVar8;
        } while (uVar3 < uVar9);
      }
    }
    fVar17 = *param_3;
    *param_3 = fVar17 + param_3[1];
    param_3[1] = fVar17 - param_3[1];
    return;
  }
  fVar17 = (*param_3 - param_3[1]) * 0.5;
  param_3[1] = fVar17;
  *param_3 = *param_3 - fVar17;
  if (param_1 < 5) {
    if (param_1 == 4) {
      FUN_00077418(4,param_3,param_5);
      return;
    }
    return;
  }
  uVar9 = param_1 >> 1;
  param_3[1] = -fVar17;
  pfVar5 = (float *)(param_5 + local_4c);
  iVar2 = FUN_00087bc0(local_48 << 1,uVar9);
  if (uVar9 == 2) {
    param_3[3] = -param_3[3];
    FUN_0007683c(param_1,param_4 + 2,param_3);
    uVar3 = 8;
    uVar9 = 2;
  }
  else {
    uVar3 = 2;
    pfVar6 = pfVar5 + (local_48 - iVar2);
    pfVar4 = param_3 + 3;
    pfVar7 = param_3 + param_1;
    do {
      pfVar5 = pfVar5 + iVar2;
      uVar3 = uVar3 + 2;
      pfVar8 = pfVar7 + -2;
      fVar11 = *pfVar6;
      pfVar6 = pfVar6 + -iVar2;
      fVar12 = *pfVar4 + pfVar7[-1];
      fVar17 = pfVar4[-1] - *pfVar8;
      fVar15 = *pfVar5 * fVar12 + (0.5 - fVar11) * fVar17;
      fVar17 = (0.5 - fVar11) * fVar12 - *pfVar5 * fVar17;
      pfVar4[-1] = pfVar4[-1] - fVar15;
      *pfVar4 = fVar17 - *pfVar4;
      *pfVar8 = *pfVar8 + fVar15;
      pfVar7[-1] = fVar17 - pfVar7[-1];
      pfVar4 = pfVar4 + 2;
      pfVar7 = pfVar8;
    } while (uVar3 < uVar9);
    param_3[uVar9 + 1] = -param_3[uVar9 + 1];
    FUN_0007683c(param_1,param_4 + 2,param_3);
    if (param_1 < 9) {
      uVar3 = 8;
      uVar9 = 2;
    }
    else {
      FUN_00076bbc(param_1,param_3,param_5);
      if (0x20 < param_1) {
        uVar3 = 8;
        uVar9 = 0x20;
        while( true ) {
          FUN_00076ef4(param_1,uVar3,param_3,param_5);
          uVar1 = uVar9 * 4;
          if (param_1 <= uVar1) break;
          uVar3 = uVar9;
          uVar9 = uVar1;
        }
        if (param_1 == uVar1) {
          if (uVar9 == 0) {
            return;
          }
          goto LAB_00077b5c;
        }
        if (uVar9 == 0) {
          return;
        }
        goto LAB_00077a98;
      }
      uVar3 = 0x20;
      uVar9 = 8;
    }
  }
  if (param_1 == uVar3) {
LAB_00077b5c:
    uVar3 = 0;
    pfVar5 = param_3 + uVar9 * 2 + 1;
    pfVar4 = param_3 + uVar9 + 1;
    pfVar7 = param_3 + uVar9 * 3 + 1;
    pfVar6 = param_3 + 1;
    do {
      uVar3 = uVar3 + 2;
      fVar17 = -*pfVar6 - *pfVar4;
      fVar11 = *pfVar5 + *pfVar7;
      fVar16 = *pfVar4 - *pfVar6;
      fVar14 = *pfVar5 - *pfVar7;
      fVar12 = pfVar6[-1] + pfVar4[-1];
      fVar13 = pfVar6[-1] - pfVar4[-1];
      fVar15 = pfVar5[-1] + pfVar7[-1];
      fVar18 = pfVar5[-1] - pfVar7[-1];
      pfVar6[-1] = fVar12 + fVar15;
      *pfVar6 = fVar17 - fVar11;
      pfVar5[-1] = fVar12 - fVar15;
      *pfVar5 = fVar17 + fVar11;
      pfVar4[-1] = fVar13 - fVar14;
      *pfVar4 = fVar16 - fVar18;
      pfVar7[-1] = fVar13 + fVar14;
      *pfVar7 = fVar16 + fVar18;
      pfVar5 = pfVar5 + 2;
      pfVar4 = pfVar4 + 2;
      pfVar7 = pfVar7 + 2;
      pfVar6 = pfVar6 + 2;
    } while (uVar3 < uVar9);
    return;
  }
LAB_00077a98:
  uVar3 = 0;
  pfVar5 = param_3 + 1;
  pfVar4 = param_3 + uVar9 + 1;
  do {
    fVar12 = pfVar5[-1];
    uVar3 = uVar3 + 2;
    fVar15 = pfVar4[-1];
    fVar11 = *pfVar5;
    fVar17 = *pfVar4;
    pfVar5[-1] = fVar12 + fVar15;
    *pfVar5 = -fVar11 - *pfVar4;
    pfVar4[-1] = fVar12 - fVar15;
    *pfVar4 = fVar17 - fVar11;
    pfVar5 = pfVar5 + 2;
    pfVar4 = pfVar4 + 2;
  } while (uVar3 < uVar9);
  return;
}
