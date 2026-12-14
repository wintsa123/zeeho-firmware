// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x254、0x344。
// 名称：FUN_002416b0
// 地址：0x2416b0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_002416b0(int param_1,byte *param_2,byte *param_3,int param_4,int param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  int local_70;
  int local_6c;
  uint local_64;
  int local_60;
  uint local_5c;

  if (param_5 < 1) {
    local_60 = 0;
    local_6c = 0;
  }
  else {
    local_70 = 0;
    local_6c = 0;
    local_60 = 0;
    local_64 = (uint)*param_2;
    local_5c = (uint)*param_3;
    while( true ) {
      uVar26 = (uint)param_2[1];
      uVar3 = (uint)param_3[1];
      uVar23 = (uint)param_2[2];
      local_70 = local_70 + 1;
      uVar12 = (uint)param_3[2];
      uVar17 = (uint)param_2[3];
      uVar13 = (uint)param_3[3];
      uVar5 = (uint)param_3[4];
      uVar15 = (uint)param_2[4];
      uVar8 = (uint)param_2[5];
      uVar9 = (uint)param_3[5];
      uVar6 = (uint)param_3[6];
      uVar10 = (uint)param_2[6];
      pbVar1 = param_2 + 7;
      pbVar2 = param_3 + 7;
      iVar20 = (uint)*pbVar1 - (uint)*pbVar2;
      local_6c = iVar20 * iVar20 +
                 (uVar10 - uVar6) * (uVar10 - uVar6) +
                 (uVar8 - uVar9) * (uVar8 - uVar9) +
                 (uVar15 - uVar5) * (uVar15 - uVar5) +
                 (uVar17 - uVar13) * (uVar17 - uVar13) +
                 (uVar23 - uVar12) * (uVar23 - uVar12) +
                 (uVar26 - uVar3) * (uVar26 - uVar3) +
                 (local_64 - local_5c) * (local_64 - local_5c) + local_6c;
      if (local_70 == param_5) break;
      param_2 = param_2 + param_4;
      param_3 = param_3 + param_4;
      iVar19 = ((local_5c - *param_3) - uVar3) + (uint)param_3[1];
      iVar4 = ((uVar3 - param_3[1]) - uVar12) + (uint)param_3[2];
      iVar20 = ((local_64 - *param_2) - uVar26) + (uint)param_2[1];
      iVar27 = ((uVar26 - param_2[1]) - uVar23) + (uint)param_2[2];
      if (iVar20 < 0) {
        iVar20 = -iVar20;
      }
      if (iVar19 < 0) {
        iVar19 = -iVar19;
      }
      iVar24 = ((uVar23 - param_2[2]) - uVar17) + (uint)param_2[3];
      if (iVar27 < 0) {
        iVar27 = -iVar27;
      }
      iVar7 = ((uVar12 - param_3[2]) - uVar13) + (uint)param_3[3];
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      if (iVar24 < 0) {
        iVar24 = -iVar24;
      }
      if (iVar7 < 0) {
        iVar7 = -iVar7;
      }
      iVar18 = ((uVar17 - param_2[3]) - uVar15) + (uint)param_2[4];
      if (iVar18 < 0) {
        iVar18 = -iVar18;
      }
      iVar11 = ((uVar13 - param_3[3]) - uVar5) + (uint)param_3[4];
      iVar16 = ((uVar15 - param_2[4]) - uVar8) + (uint)param_2[5];
      if (iVar11 < 0) {
        iVar11 = -iVar11;
      }
      iVar14 = ((uVar5 - param_3[4]) - uVar9) + (uint)param_3[5];
      iVar25 = ((uVar8 - param_2[5]) - uVar10) + (uint)param_2[6];
      if (iVar16 < 0) {
        iVar16 = -iVar16;
      }
      iVar21 = ((uVar9 - param_3[5]) - uVar6) + (uint)param_3[6];
      if (iVar14 < 0) {
        iVar14 = -iVar14;
      }
      iVar28 = ((uVar10 - param_2[6]) - (uint)*pbVar1) + (uint)param_2[7];
      if (iVar25 < 0) {
        iVar25 = -iVar25;
      }
      iVar22 = ((uVar6 - param_3[6]) - (uint)*pbVar2) + (uint)param_3[7];
      if (iVar21 < 0) {
        iVar21 = -iVar21;
      }
      if (iVar28 < 0) {
        iVar28 = -iVar28;
      }
      if (iVar22 < 0) {
        iVar22 = -iVar22;
      }
      local_60 = (iVar28 - iVar22) +
                 (iVar25 - iVar21) +
                 (iVar27 - iVar4) + (iVar20 - iVar19) + local_60 + (iVar24 - iVar7) +
                 (iVar18 - iVar11) + (iVar16 - iVar14);
      local_64 = (uint)*param_2;
      local_5c = (uint)*param_3;
    }
    if (local_60 < 0) {
      local_60 = -local_60;
    }
  }
  if (param_1 == 0) {
    return local_6c + local_60 * 8;
  }
  return *(int *)(*(int *)(param_1 + 0x254) + 0x344) * local_60 + local_6c;
}
