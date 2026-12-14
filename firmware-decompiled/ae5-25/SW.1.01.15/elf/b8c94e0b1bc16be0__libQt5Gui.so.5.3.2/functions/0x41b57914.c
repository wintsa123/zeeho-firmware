// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad8038、VectorSignedToFloat、ceilf、floorf，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b57914
// 地址：0x41b57914
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b57914(int param_1,int param_2,int param_3,uint param_4,int param_5,float *param_6,
                 float *param_7,int *param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined2 *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  uint in_fpscr;
  float fVar18;
  float fVar19;
  float fVar20;
  int iVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined2 *local_78;

  fVar27 = *param_6;
  fVar20 = param_6[2];
  iVar10 = param_8[2];
  iVar12 = *param_8;
  iVar1 = FUN_41ad8038();
  fVar26 = param_6[3];
  fVar28 = fVar27 + fVar20;
  iVar2 = FUN_41ad8038(fVar28);
  fVar24 = param_6[1];
  fVar25 = fVar24 + fVar26;
  iVar3 = FUN_41ad8038();
  iVar4 = FUN_41ad8038(fVar25);
  iVar14 = iVar2;
  if (iVar2 < iVar1) {
    iVar14 = iVar1;
    iVar1 = iVar2;
  }
  iVar2 = iVar4;
  if (iVar4 < iVar3) {
    iVar2 = iVar3;
    iVar3 = iVar4;
  }
  if (iVar1 < iVar12) {
    iVar1 = iVar12;
  }
  if (iVar10 + 1 <= iVar14) {
    iVar14 = iVar10 + 1;
  }
  if (iVar1 < iVar14) {
    if (iVar3 < param_8[1]) {
      iVar3 = param_8[1];
    }
    iVar4 = param_8[3] + 1;
    if (iVar2 <= param_8[3] + 1) {
      iVar4 = iVar2;
    }
    if (iVar3 < iVar4) {
      fVar22 = param_7[2];
      fVar23 = *param_7;
      fVar20 = fVar20 / fVar22;
      in_fpscr = in_fpscr & 0xfffffff;
      iVar2 = (int)(65536.0 / fVar20);
      fVar18 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      fVar19 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
      if (0.0 <= fVar20) {
        fVar20 = ceilf(((fVar18 + 0.5) - fVar27) * fVar19);
        fVar23 = fVar23 * 65536.0;
        iVar12 = (uint)(0.0 < fVar23) * (int)fVar23;
        iVar10 = (int)fVar20 + -1;
      }
      else {
        fVar20 = floorf(((fVar18 + 0.5) - fVar28) * fVar19);
        fVar27 = (fVar22 + fVar23) * 65536.0;
        iVar12 = (uint)(0.0 < fVar27) * (int)fVar27;
        iVar10 = (int)fVar20 + 1;
      }
      fVar18 = param_7[3];
      fVar26 = fVar26 / fVar18;
      fVar28 = param_7[1];
      uVar9 = iVar12 + iVar10;
      fVar27 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      iVar10 = (int)(65536.0 / fVar26);
      fVar20 = (float)VectorSignedToFloat(iVar10,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
      if (0.0 <= fVar26) {
        fVar20 = ceilf(((fVar27 + 0.5) - fVar24) * fVar20);
        fVar28 = fVar28 * 65536.0;
        iVar21 = (uint)(0.0 < fVar28) * (int)fVar28;
        iVar12 = (int)fVar20 + -1;
      }
      else {
        fVar20 = floorf(((fVar27 + 0.5) - fVar25) * fVar20);
        fVar26 = (fVar18 + fVar28) * 65536.0;
        iVar21 = (uint)(0.0 < fVar26) * (int)fVar26;
        iVar12 = (int)fVar20 + 1;
      }
      iVar5 = (iVar4 - iVar3) + -1;
      uVar8 = iVar21 + iVar12;
      local_78 = (undefined2 *)(param_2 * iVar3 + iVar1 * 2 + param_1);
      iVar3 = iVar4 - iVar3;
      if (param_5 <= (int)(iVar10 * iVar5 + uVar8 >> 0x10)) {
        iVar3 = iVar5;
      }
      uVar6 = (iVar14 - iVar1) - 1;
      uVar11 = iVar14 - iVar1;
      if (param_4 >> 2 <= iVar2 * uVar6 + uVar9 >> 0x10) {
        uVar11 = uVar6;
      }
      while (bVar17 = iVar3 != 0, iVar3 = iVar3 + -1, bVar17) {
        iVar1 = param_4 * (uVar8 >> 0x10) + param_3;
        uVar16 = uVar9 + iVar2 * 2;
        puVar7 = local_78;
        uVar6 = uVar9;
        uVar15 = iVar2 * 5 + uVar9;
        for (iVar14 = 0; iVar14 < (int)(uVar11 - 7); iVar14 = iVar14 + 8) {
          uVar13 = uVar6 + iVar2;
          *puVar7 = *(undefined2 *)(iVar1 + (uVar6 >> 0x10) * 2);
          uVar6 = uVar13 + iVar2 * 7;
          puVar7[1] = *(undefined2 *)(iVar1 + (uVar13 >> 0x10) * 2);
          puVar7[2] = *(undefined2 *)(iVar1 + (uVar16 >> 0x10) * 2);
          uVar13 = uVar16 + iVar2 + iVar2;
          puVar7[3] = *(undefined2 *)(iVar1 + (uVar16 + iVar2 >> 0x10) * 2);
          uVar16 = uVar13 + iVar2 * 6;
          puVar7[4] = *(undefined2 *)(iVar1 + (uVar13 >> 0x10) * 2);
          puVar7[5] = *(undefined2 *)(iVar1 + (uVar15 >> 0x10) * 2);
          uVar13 = uVar15 + iVar2 + iVar2;
          puVar7[6] = *(undefined2 *)(iVar1 + (uVar15 + iVar2 >> 0x10) * 2);
          uVar15 = uVar13 + iVar2 * 6;
          puVar7[7] = *(undefined2 *)(iVar1 + (uVar13 >> 0x10) * 2);
          puVar7 = puVar7 + 8;
        }
        uVar6 = uVar9 + (uVar11 >> 3) * iVar2 * 8;
        for (iVar14 = (uVar11 >> 3) << 3; iVar14 < (int)uVar11; iVar14 = iVar14 + 1) {
          uVar15 = uVar6 >> 0x10;
          uVar6 = uVar6 + iVar2;
          local_78[iVar14] = *(undefined2 *)(iVar1 + uVar15 * 2);
        }
        local_78 = (undefined2 *)((int)local_78 + param_2);
        uVar8 = uVar8 + iVar10;
      }
    }
  }
  return;
}
