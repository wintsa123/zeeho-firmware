// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x00240148。
// 名称：FUN_0023ff70
// 地址：0x23ff70
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0023ff70(int param_1,float *param_2,int param_3)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  ushort *puVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  ushort *puVar16;
  ushort *puVar17;
  float *pfVar18;
  float *pfVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  ushort *local_58;
  int local_50;

  pfVar9 = *(float **)(param_1 + 0x18);
  pfVar7 = *(float **)(param_1 + 0x1c);
  iVar5 = 1 << (*(uint *)(param_1 + 0x14) & 0xff);
  iVar10 = iVar5 >> 3;
  iVar1 = iVar5 >> 2;
  if (iVar10 < 1) {
                    /* WARNING: Could not recover jumptable at 0x00240148. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x24))();
    return;
  }
  puVar12 = *(ushort **)(param_1 + 8) + iVar10;
  pfVar8 = pfVar9 + iVar10;
  pfVar11 = pfVar7 + iVar10;
  pfVar4 = (float *)(param_3 + iVar1 * 0xc);
  pfVar6 = (float *)(param_3 + (iVar1 * 3 + -1) * 4);
  pfVar14 = pfVar8;
  pfVar15 = pfVar11;
  puVar16 = *(ushort **)(param_1 + 8);
  pfVar18 = pfVar7;
  pfVar19 = pfVar9;
  local_58 = puVar12;
  local_50 = (4 << (*(uint *)(param_1 + 0x14) & 0xff)) + param_3;
  do {
    pfVar13 = pfVar4 + iVar1 * -3;
    fVar20 = pfVar6[iVar1 * -2];
    puVar17 = puVar16 + 1;
    uVar2 = *puVar16;
    fVar26 = pfVar13[iVar1];
    fVar22 = *pfVar6;
    uVar3 = *local_58;
    fVar24 = *pfVar4;
    param_2[(uint)uVar2 * 2] = (fVar24 + fVar22) * *pfVar19 - (fVar20 - fVar26) * *pfVar18;
    fVar21 = *pfVar19;
    pfVar19 = pfVar19 + 1;
    fVar23 = *pfVar18;
    pfVar18 = pfVar18 + 1;
    (param_2 + (uint)uVar2 * 2)[1] = (fVar26 - fVar20) * fVar21 + (-fVar24 - fVar22) * fVar23;
    fVar26 = pfVar13[iVar5 >> 1];
    fVar20 = *(float *)(local_50 + -4);
    fVar23 = *pfVar13;
    fVar22 = pfVar6[iVar1 * -3 + (iVar5 >> 1)];
    param_2[(uint)uVar3 * 2] = (fVar22 - fVar23) * *pfVar14 - (-fVar26 - fVar20) * *pfVar15;
    fVar21 = *pfVar14;
    pfVar14 = pfVar14 + 1;
    fVar24 = *pfVar15;
    pfVar15 = pfVar15 + 1;
    (param_2 + (uint)uVar3 * 2)[1] = (fVar26 + fVar20) * fVar21 + (fVar23 - fVar22) * fVar24;
    pfVar4 = pfVar4 + 2;
    pfVar6 = pfVar6 + -2;
    puVar16 = puVar17;
    local_58 = local_58 + 1;
    local_50 = local_50 + -8;
  } while (puVar12 != puVar17);
  (**(code **)(param_1 + 0x24))(param_1,param_2);
  pfVar7 = pfVar7 + iVar10;
  pfVar9 = pfVar9 + iVar10;
  pfVar4 = param_2 + iVar10 * 2;
  pfVar6 = param_2 + iVar10 * 2;
  do {
    fVar25 = pfVar6[-1];
    pfVar14 = pfVar6 + -2;
    pfVar7 = pfVar7 + -1;
    fVar22 = *pfVar7;
    fVar24 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    fVar27 = pfVar4[1];
    pfVar9 = pfVar9 + -1;
    fVar20 = *pfVar9;
    fVar21 = *pfVar11;
    pfVar11 = pfVar11 + 1;
    fVar23 = *pfVar14;
    fVar26 = *pfVar4;
    *pfVar14 = -(fVar22 * fVar25) - fVar20 * fVar23;
    pfVar6[-1] = fVar27 * fVar24 - fVar21 * fVar26;
    pfVar4[1] = fVar25 * fVar20 - fVar22 * fVar23;
    *pfVar4 = -(fVar21 * fVar27) - fVar24 * fVar26;
    pfVar4 = pfVar4 + 2;
    pfVar6 = pfVar14;
  } while (param_2 != pfVar14);
  return;
}
