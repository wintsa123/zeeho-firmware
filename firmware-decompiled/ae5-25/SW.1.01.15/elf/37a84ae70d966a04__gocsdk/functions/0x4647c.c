// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__throw_bad_alloc、operator_new、VectorUnsignedToFloat、FUN_0005fd44、FUN_0005fe90，操作全局量 PTR_LAB_000af2c0、PTR_LAB_000af2e8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004647c
// 地址：0x4647c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_0004647c(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  float *pfVar11;
  uint uVar12;
  float *pfVar13;
  uint in_fpscr;

  param_2[3] = 0;
  *param_2 = &PTR_LAB_000af2c0;
  param_2[1] = &PTR_LAB_000af2e8;
  pfVar13 = (float *)*param_3;
  pfVar11 = (float *)param_3[1];
  uVar10 = (int)pfVar11 - (int)pfVar13;
  uVar12 = ((int)uVar10 >> 2) * -0x55555555;
  param_2[0x104] = uVar12;
  if (uVar12 == 0) {
    pfVar1 = (float *)0x0;
  }
  else {
    if (0x15555555 < uVar12) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pfVar1 = operator_new(uVar10);
    pfVar11 = (float *)param_3[1];
    pfVar13 = (float *)*param_3;
  }
  if (pfVar13 == pfVar11) {
    iVar3 = 0;
    pfVar11 = pfVar1;
  }
  else {
    pfVar7 = pfVar1;
    pfVar5 = pfVar13;
    do {
      if (pfVar7 != (float *)0x0) {
        fVar2 = pfVar5[1];
        fVar4 = pfVar5[2];
        *pfVar7 = *pfVar5;
        pfVar7[1] = fVar2;
        pfVar7[2] = fVar4;
      }
      pfVar5 = pfVar5 + 3;
      pfVar7 = pfVar7 + 3;
    } while (pfVar11 != pfVar5);
    iVar3 = ((int)(pfVar1 + ((((uint)((int)pfVar11 - (int)(pfVar13 + 3)) >> 2) * 0x2aaaaaab &
                             0x3fffffff) + 1) * 3) - (int)pfVar1 >> 2) * -0x55555555;
    pfVar11 = pfVar1 + ((((uint)((int)pfVar11 - (int)(pfVar13 + 3)) >> 2) * 0x2aaaaaab & 0x3fffffff)
                       + 1) * 3;
  }
  pfVar5 = pfVar1 + iVar3 * 3;
  pfVar13 = pfVar1;
  do {
    if (iVar3 != 0) {
      fVar2 = 0.0;
      pfVar7 = pfVar13;
      do {
        pfVar6 = pfVar7 + 3;
        fVar2 = fVar2 + *pfVar7;
        pfVar7 = pfVar6;
      } while (pfVar5 != pfVar6);
      fVar4 = (float)VectorUnsignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      pfVar7 = pfVar13;
      do {
        pfVar6 = pfVar7 + 3;
        *pfVar7 = *pfVar7 - fVar2 / fVar4;
        pfVar7 = pfVar6;
      } while (pfVar5 != pfVar6);
    }
    pfVar13 = pfVar13 + 1;
    pfVar5 = pfVar5 + 1;
  } while (pfVar13 != pfVar1 + 3);
  param_2[0x106] = pfVar1;
  param_2[0x107] = pfVar11;
  param_2[0x108] = (int)pfVar1 + uVar10;
  FUN_0005fd44(param_2 + 0x109,param_3);
  fVar2 = (float)FUN_0005fe90(param_3);
  param_2[0x10d] = fVar2;
  fVar2 = 0.025132744 / fVar2;
  param_2[0x295] = param_1;
  param_2[0x296] = 0;
  param_2[0x297] = 0;
  param_2[0x298] = 0;
  if (fVar2 <= 0.2) {
    fVar2 = 0.2;
  }
  else if (3.1415927 <= fVar2) {
    fVar2 = 3.1415927;
  }
  param_2[0x299] = fVar2;
  puVar9 = param_2 + 0x2a9;
  do {
    puVar9[-0xe] = 0;
    puVar8 = puVar9 + 0xf;
    puVar9[-0xd] = 0;
    puVar9[-0xc] = 0;
    puVar9[-0xb] = 0;
    puVar9[-10] = 0;
    puVar9[-9] = 0;
    puVar9[-8] = 0;
    puVar9[-7] = 0;
    puVar9[-6] = 0;
    puVar9[-5] = 0;
    puVar9[-4] = 0;
    puVar9[-3] = 0;
    puVar9[-2] = 0;
    puVar9[-1] = 0;
    puVar9[-0xf] = &PTR_LAB_000af2b0;
    puVar9 = puVar8;
  } while (puVar8 != param_2 + 0xa38);
  do {
    puVar8[-0xe] = 0;
    puVar9 = puVar8 + 0xf;
    puVar8[-0xd] = 0;
    puVar8[-0xc] = 0;
    puVar8[-0xb] = 0;
    puVar8[-10] = 0;
    puVar8[-9] = 0;
    puVar8[-8] = 0;
    puVar8[-7] = 0;
    puVar8[-6] = 0;
    puVar8[-5] = 0;
    puVar8[-4] = 0;
    puVar8[-3] = 0;
    puVar8[-2] = 0;
    puVar8[-1] = 0;
    puVar8[-0xf] = &PTR_LAB_000af2b0;
    puVar8 = puVar9;
  } while (puVar9 != param_2 + 0x11c7);
  do {
    puVar9[-0xe] = 0;
    puVar8 = puVar9 + 0xf;
    puVar9[-0xd] = 0;
    puVar9[-0xc] = 0;
    puVar9[-0xb] = 0;
    puVar9[-10] = 0;
    puVar9[-9] = 0;
    puVar9[-8] = 0;
    puVar9[-7] = 0;
    puVar9[-6] = 0;
    puVar9[-5] = 0;
    puVar9[-4] = 0;
    puVar9[-3] = 0;
    puVar9[-2] = 0;
    puVar9[-1] = 0;
    puVar9[-0xf] = &PTR_LAB_000af2b0;
    puVar9 = puVar8;
  } while (puVar8 != param_2 + 0x1956);
  do {
    puVar8[-0xe] = 0;
    puVar9 = puVar8 + 0xf;
    puVar8[-0xd] = 0;
    puVar8[-0xc] = 0;
    puVar8[-0xb] = 0;
    puVar8[-10] = 0;
    puVar8[-9] = 0;
    puVar8[-8] = 0;
    puVar8[-7] = 0;
    puVar8[-6] = 0;
    puVar8[-5] = 0;
    puVar8[-4] = 0;
    puVar8[-3] = 0;
    puVar8[-2] = 0;
    puVar8[-1] = 0;
    puVar8[-0xf] = &PTR_LAB_000af2b0;
    puVar8 = puVar9;
  } while (puVar9 != param_2 + 0x20e5);
  puVar9 = param_2 + 0x20d9;
  do {
    puVar9[-3] = 0;
    puVar8 = puVar9 + 3;
    puVar9[-2] = 0;
    puVar9[-1] = 0;
    puVar9 = puVar8;
  } while (puVar8 != param_2 + 0x225c);
  puVar9 = param_2 + 0x235e;
  do {
    puVar9[-3] = 0;
    puVar8 = puVar9 + 3;
    puVar9[-2] = 0;
    puVar9[-1] = 0;
    puVar9 = puVar8;
  } while (puVar8 != param_2 + 0x24e1);
  param_2[0x24de] = &PTR_LAB_000af2b0;
  param_2[0x24df] = 0;
  param_2[0x24e0] = 0;
  param_2[0x24e1] = 0;
  param_2[0x24e2] = 0;
  param_2[0x24e3] = 0;
  param_2[0x24e4] = 0;
  param_2[0x24e5] = 0;
  param_2[0x24e6] = 0;
  param_2[0x24e7] = 0;
  param_2[0x24e8] = 0;
  param_2[0x24e9] = 0;
  param_2[0x24ea] = 0;
  param_2[0x24eb] = 0;
  param_2[0x24ec] = 0;
  FUN_000800c0(0x3fc00000,0x100,param_2 + 4);
  return param_2;
}
