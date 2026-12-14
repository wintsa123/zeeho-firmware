// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0032c63c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0032c564
// 地址：0x32c564
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0032c564(float param_1,int param_2,int param_3,uint *param_4,float *param_5,int param_6,
                 float *param_7,undefined4 param_8)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  float *pfVar8;
  uint uVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  float *pfVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  float *pfVar18;
  int iVar19;
  int iVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float *local_50;

  iVar15 = -0x3c;
  param_3 = param_3 + *param_4 * 4;
  (**(code **)(param_2 + 0x2c))(param_2,param_3,param_8);
  uVar9 = *param_4;
  iVar14 = 0;
  iVar16 = 0;
  iVar17 = 0;
  iVar20 = 0x3c;
  iVar12 = 0x7c;
  iVar4 = -uVar9;
  local_50 = param_7;
  iVar19 = 0x40;
  uVar7 = iVar4 + 0x1ffU & 0xffffffc0;
  iVar10 = uVar7 + 0x40;
  do {
    fVar25 = *param_5;
    fVar23 = 0.0;
    fVar26 = param_5[0x10];
    fVar24 = fVar23;
    if (iVar4 + 0x200 < 1) {
      iVar5 = 0;
LAB_0032c63c:
      pfVar11 = (float *)(param_6 + (iVar5 + iVar17) * 4);
      pfVar6 = (float *)(param_3 + ((iVar5 - iVar17) + 0x3ffffe0f) * 4);
      do {
        pfVar1 = pfVar11 + 0x10;
        pfVar18 = (float *)((int)pfVar6 + iVar16 + iVar15);
        pfVar13 = (float *)((int)pfVar6 + iVar19 + iVar15);
        pfVar8 = (float *)((int)pfVar6 + iVar12 + iVar15);
        iVar5 = iVar5 + 0x40;
        pfVar2 = pfVar11 + 0x20;
        pfVar3 = pfVar11 + 0x30;
        fVar21 = *pfVar6;
        pfVar6 = pfVar6 + 0x40;
        fVar22 = *pfVar11;
        pfVar11 = pfVar11 + 0x40;
        fVar26 = fVar26 + *pfVar18 * *pfVar1;
        fVar23 = fVar23 + *pfVar13 * *pfVar2;
        fVar24 = fVar24 + *pfVar8 * *pfVar3;
        fVar25 = fVar25 - fVar21 * fVar22;
      } while (iVar5 < 0x200);
    }
    else {
      pfVar11 = (float *)(param_6 - iVar14);
      pfVar6 = (float *)(param_3 - iVar14);
      do {
        pfVar1 = pfVar11 + 0x30;
        pfVar2 = pfVar11 + 0x10;
        pfVar3 = pfVar11 + 0x20;
        fVar21 = *pfVar11;
        pfVar11 = pfVar11 + 0x40;
        fVar25 = fVar25 - *(float *)((int)pfVar6 + iVar20 + iVar14) * fVar21;
        fVar24 = fVar24 + *(float *)((int)pfVar6 + iVar12 + iVar14) * *pfVar1;
        fVar26 = fVar26 + *pfVar2 * *pfVar6;
        fVar23 = fVar23 + *pfVar3 * pfVar6[0x10];
        pfVar6 = pfVar6 + 0x40;
      } while ((float *)(param_6 + 0x100 + (uVar7 + iVar17) * 4) != pfVar11);
      iVar5 = iVar10;
      if (iVar10 < 0x200) goto LAB_0032c63c;
    }
    iVar17 = iVar17 + 1;
    iVar15 = iVar15 + 4;
    iVar16 = iVar16 + 4;
    iVar19 = iVar19 + 4;
    iVar12 = iVar12 + -4;
    iVar14 = iVar14 + -4;
    iVar20 = iVar20 + -4;
    *local_50 = param_1 * fVar25;
    local_50[0x10] = param_1 * fVar26;
    *param_5 = fVar23;
    param_5[0x10] = fVar24;
    param_5 = param_5 + 1;
    local_50 = local_50 + 1;
    if (iVar17 == 0x10) {
      *param_4 = uVar9 - 0x20 & 0x1ff;
      return;
    }
  } while( true );
}
