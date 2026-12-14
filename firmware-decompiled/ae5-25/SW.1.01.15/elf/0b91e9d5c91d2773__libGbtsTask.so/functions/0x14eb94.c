// 功能：实现 polyPhaseAnalysisSB8：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：polyPhaseAnalysisSB8
// 地址：0x14eb94
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void polyPhaseAnalysisSB8(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  short *psVar14;
  short *psVar15;
  int iVar16;
  short *psVar17;
  short *psVar18;
  int iVar19;
  short *psVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  short *psVar28;
  uint uVar29;
  short *psVar30;
  uint uVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int *local_c8;
  int *local_bc;
  int iStack_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  int iStack_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar2 = __stack_chk_guard;
  local_2c = __stack_chk_guard;
  if (param_2 != 0) {
    local_c8 = (int *)(param_4 + -4);
    local_bc = (int *)(*(int *)(*param_1 + param_3 * 4) + -4);
    do {
      local_c8 = local_c8 + 1;
      iVar24 = *local_c8;
      psVar20 = (short *)(iVar24 + -2);
      psVar28 = (short *)(iVar24 + 0x1e);
      psVar30 = (short *)(iVar24 + 0x3e);
      psVar18 = (short *)(iVar24 + 0x5e);
      psVar17 = (short *)(iVar24 + 0x7e);
      psVar14 = (short *)C_SB8;
      piVar6 = &iStack_70;
      do {
        psVar15 = psVar14 + 1;
        psVar28 = psVar28 + 1;
        psVar20 = psVar20 + 1;
        psVar30 = psVar30 + 1;
        psVar18 = psVar18 + 1;
        psVar17 = psVar17 + 1;
        piVar6 = piVar6 + 1;
        *piVar6 = (int)psVar14[0x40] * (int)*psVar17 +
                  (int)psVar14[0x30] * (int)*psVar18 +
                  (int)psVar14[0x20] * (int)*psVar30 +
                  (int)*psVar14 * (int)*psVar20 + (int)psVar14[0x10] * (int)*psVar28 >> 1;
        psVar14 = psVar15;
      } while (psVar15 != (short *)(C_SB8 + 0x18));
      psVar28 = (short *)(iVar24 + 0x1a);
      psVar20 = (short *)(C_SB8 + 0x1a);
      piVar6 = &iStack_3c;
      do {
        psVar30 = psVar28 + 1;
        piVar6 = piVar6 + 1;
        *piVar6 = (int)psVar20[0x40] * (int)psVar28[0x40] +
                  (int)psVar20[0x30] * (int)psVar28[0x30] +
                  (int)psVar20[0x20] * (int)psVar28[0x20] +
                  (int)*psVar20 * (int)*psVar28 + (int)psVar20[0x10] * (int)psVar28[0x10] >> 1;
        psVar28 = psVar30;
        psVar20 = psVar20 + 1;
      } while (psVar30 != (short *)(iVar24 + 0x20));
      local_6c = local_6c + local_4c;
      local_60 = local_60 + local_58;
      local_44 = local_44 - local_34;
      local_64 = local_64 + local_54;
      uVar7 = local_60 & 0xffff;
      local_40 = local_40 - local_38;
      uVar29 = local_40 & 0xffff;
      local_68 = local_68 + local_50;
      uVar10 = local_68 & 0xffff;
      iVar5 = (int)local_60 >> 0x10;
      local_48 = local_48 - local_30;
      uVar31 = local_48 & 0xffff;
      local_5c = local_5c + 1 >> 1;
      iVar11 = (int)local_48 >> 0x10;
      iVar24 = (int)local_40 >> 0x10;
      iVar19 = (int)local_68 >> 0x10;
      iVar32 = ((int)local_6c >> 0x10) * 0x5a82 + ((int)((local_6c & 0xffff) * 0x5a82) >> 0x10);
      iVar3 = local_5c - iVar32 >> 1;
      iVar32 = local_5c + iVar32 >> 1;
      iVar12 = ((int)local_64 >> 0x10) * 0x7642 + ((int)((local_64 & 0xffff) * 0x7642) >> 0x10);
      iVar4 = iVar5 * 0x7d8a + ((int)(uVar7 * 0x7d8a) >> 0x10);
      iVar33 = iVar5 * 0x471d + ((int)(uVar7 * 0x471d) >> 0x10);
      iVar34 = ((int)local_64 >> 0x10) * 0x30fc + ((int)((local_64 & 0xffff) * 0x30fc) >> 0x10);
      iVar26 = ((int)local_44 >> 0x10) * 0x30fc + ((int)((local_44 & 0xffff) * 0x30fc) >> 0x10);
      iVar8 = ((int)local_44 >> 0x10) * 0x7642 + ((int)((local_44 & 0xffff) * 0x7642) >> 0x10);
      iVar1 = iVar32 + (iVar12 + iVar26 >> 1) >> 1;
      iVar32 = iVar32 + (-iVar26 - iVar12 >> 1) >> 1;
      iVar35 = iVar24 * 0x18f9 + ((int)(uVar29 * 0x18f9) >> 0x10);
      iVar22 = iVar5 * 0x6a6e + ((int)(uVar7 * 0x6a6e) >> 0x10);
      iVar9 = iVar24 * 0x471d + ((int)(uVar29 * 0x471d) >> 0x10);
      iVar12 = iVar5 * 0x18f9 + ((int)(uVar7 * 0x18f9) >> 0x10);
      iVar13 = iVar24 * 0x6a6e + ((int)(uVar29 * 0x6a6e) >> 0x10);
      iVar21 = iVar24 * 0x7d8a + ((int)(uVar29 * 0x7d8a) >> 0x10);
      iVar24 = iVar19 * 0x6a6e + ((int)(uVar10 * 0x6a6e) >> 0x10);
      iVar27 = iVar19 * 0x18f9 + ((int)(uVar10 * 0x18f9) >> 0x10);
      iVar16 = iVar11 * 0x471d + ((int)(uVar31 * 0x471d) >> 0x10);
      iVar25 = iVar11 * 0x7d8a + ((int)(uVar31 * 0x7d8a) >> 0x10);
      iVar23 = iVar19 * 0x7d8a + ((int)(uVar10 * 0x7d8a) >> 0x10);
      iVar19 = iVar19 * 0x471d + ((int)(uVar10 * 0x471d) >> 0x10);
      local_bc = local_bc + 1;
      piVar6 = (int *)*local_bc;
      iVar26 = iVar11 * 0x6a6e + ((int)(uVar31 * 0x6a6e) >> 0x10);
      *piVar6 = iVar1 + ((iVar4 + iVar35 >> 1) + (iVar24 + iVar16 >> 1) >> 1);
      iVar5 = iVar11 * 0x18f9 + ((int)(uVar31 * 0x18f9) >> 0x10);
      piVar6[7] = iVar1 + ((-iVar35 - iVar4 >> 1) + (-iVar16 - iVar24 >> 1) >> 1);
      iVar24 = iVar3 + (iVar34 - iVar8 >> 1) >> 1;
      iVar1 = iVar3 + (iVar8 - iVar34 >> 1) >> 1;
      piVar6[5] = iVar1 + ((-iVar13 - iVar33 >> 1) + (iVar23 - iVar5 >> 1) >> 1);
      piVar6[1] = iVar24 + ((iVar22 - iVar9 >> 1) + (-iVar25 - iVar27 >> 1) >> 1);
      piVar6[2] = iVar1 + ((iVar33 + iVar13 >> 1) + (iVar5 - iVar23 >> 1) >> 1);
      piVar6[6] = iVar24 + ((iVar9 - iVar22 >> 1) + (iVar27 + iVar25 >> 1) >> 1);
      piVar6[3] = iVar32 + ((iVar12 - iVar21 >> 1) + (iVar26 - iVar19 >> 1) >> 1);
      piVar6[4] = iVar32 + ((iVar21 - iVar12 >> 1) + (iVar19 - iVar26 >> 1) >> 1);
    } while (local_c8 != (int *)(param_4 + (param_2 - 1U & 0xff) * 4));
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
