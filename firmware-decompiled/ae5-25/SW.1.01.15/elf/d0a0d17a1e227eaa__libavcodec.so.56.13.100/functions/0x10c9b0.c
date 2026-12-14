// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_0010c9b0
// 地址：0x10c9b0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0010c9b0(byte *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  byte *pbVar17;
  int iVar18;
  byte *pbVar19;
  byte *pbVar20;
  int iVar21;
  byte *pbVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int local_128 [8];
  int local_108 [40];
  int aiStack_68 [16];
  int iStack_28;

  pbVar19 = param_1 + param_2 + param_2;
  piVar13 = local_128;
  pbVar17 = param_1;
  pbVar20 = param_1 + param_2;
  pbVar22 = pbVar19;
  do {
    piVar14 = piVar13 + 8;
    bVar1 = pbVar17[1];
    bVar7 = pbVar20[1];
    bVar8 = pbVar20[2];
    bVar2 = pbVar17[2];
    bVar9 = pbVar20[3];
    bVar3 = pbVar20[4];
    *piVar14 = (short)(ushort)*pbVar20 * 2 + (uint)*pbVar17 + (uint)*pbVar19;
    bVar4 = pbVar17[4];
    bVar5 = pbVar17[3];
    bVar6 = pbVar17[5];
    bVar10 = pbVar20[5];
    piVar13[9] = (short)(ushort)bVar7 * 2 + (uint)bVar1 + (uint)pbVar19[1];
    bVar7 = pbVar20[6];
    bVar1 = pbVar20[7];
    piVar13[10] = (short)(ushort)bVar8 * 2 + (uint)bVar2 + (uint)pbVar19[2];
    bVar8 = pbVar17[7];
    bVar11 = pbVar17[6];
    pbVar17 = pbVar17 + param_2;
    piVar13[0xb] = (short)(ushort)bVar9 * 2 + (uint)bVar5 + (uint)pbVar19[3];
    bVar5 = pbVar19[5];
    bVar9 = pbVar19[7];
    piVar13[0xc] = (short)(ushort)bVar3 * 2 + (uint)bVar4 + (uint)pbVar19[4];
    bVar2 = pbVar19[6];
    piVar13[0xd] = (short)(ushort)bVar10 * 2 + (uint)bVar6 + (uint)bVar5;
    pbVar19 = pbVar19 + param_2;
    piVar13[0xf] = (short)(ushort)bVar1 * 2 + (uint)bVar8 + (uint)bVar9;
    piVar13[0xe] = (uint)bVar2 + (short)(ushort)bVar7 * 2 + (uint)bVar11;
    piVar13 = piVar14;
    pbVar20 = pbVar22;
    pbVar22 = pbVar22 + param_2;
  } while (aiStack_68 != piVar14);
  piVar13 = local_128;
  do {
    iVar16 = piVar13[1];
    iVar25 = piVar13[2];
    iVar12 = piVar13[3];
    iVar18 = piVar13[4];
    piVar14 = piVar13 + 8;
    iVar15 = piVar13[5];
    iVar24 = piVar13[6];
    iVar23 = *piVar13;
    iVar21 = piVar13[7];
    *param_1 = (byte)(iVar23 + 2 >> 2);
    param_1[1] = (byte)(iVar23 + iVar16 * 2 + iVar25 + 8 >> 4);
    param_1[2] = (byte)(iVar16 + iVar25 * 2 + iVar12 + 8 >> 4);
    param_1[3] = (byte)(iVar25 + iVar12 * 2 + iVar18 + 8 >> 4);
    param_1[4] = (byte)(iVar12 + iVar18 * 2 + iVar15 + 8 >> 4);
    param_1[5] = (byte)(iVar18 + iVar15 * 2 + iVar24 + 8 >> 4);
    param_1[6] = (byte)(iVar15 + iVar24 * 2 + iVar21 + 8 >> 4);
    param_1[7] = (byte)(iVar21 + 2 >> 2);
    param_1 = param_1 + param_2;
    piVar13 = piVar14;
  } while (piVar14 != &iStack_28);
  return;
}
