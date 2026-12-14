// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_003bf8bc
// 地址：0x3bf8bc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003bf8bc(undefined4 *param_1,int param_2,byte *param_3,byte *param_4)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  undefined1 *puVar17;
  undefined4 uVar18;
  uint uVar19;
  uint uVar20;
  byte *pbVar21;
  bool bVar22;
  undefined4 local_68;
  undefined1 uStack_4d;
  undefined1 local_4c [3];
  undefined4 local_49;
  undefined1 auStack_2b [7];

  bVar2 = *param_4;
  uVar10 = (uint)param_4[1];
  uVar13 = (uint)param_3[1];
  uVar20 = (uint)*param_3;
  iVar8 = 0;
  pbVar7 = param_3;
  puVar16 = &local_68;
  uVar19 = (uint)bVar2;
  pbVar21 = param_4;
  do {
    iVar14 = (short)uVar13 * 2 + uVar20;
    uVar20 = (uint)pbVar7[2];
    iVar11 = (short)uVar10 * 2 + uVar19;
    uVar19 = (uint)pbVar21[2];
    iVar9 = (short)(ushort)pbVar7[2] * 2 + uVar13;
    uVar13 = (uint)pbVar7[3];
    iVar6 = (short)(ushort)pbVar21[2] * 2 + uVar10;
    uVar10 = (uint)pbVar21[3];
    iVar8 = iVar8 + 2;
    *(char *)((int)puVar16 + 0x22) = (char)((int)(iVar6 + uVar10 + 2) >> 2);
    pbVar7 = pbVar7 + 2;
    *(char *)puVar16 = (char)((int)(iVar14 + uVar20 + 2) >> 2);
    pbVar21 = pbVar21 + 2;
    *(char *)((int)puVar16 + 0x21) = (char)((int)(iVar11 + uVar19 + 2) >> 2);
    *(char *)((int)puVar16 + 1) = (char)((int)(iVar9 + uVar13 + 2) >> 2);
    puVar16 = (undefined4 *)((int)puVar16 + 2);
  } while (iVar8 != 0x1c);
  pbVar7 = param_3 + 0x1c;
  pbVar21 = param_4 + 0x1c;
  puVar17 = &uStack_4d;
  do {
    pbVar1 = pbVar7 + 1;
    bVar3 = *pbVar21;
    bVar5 = pbVar21[1];
    bVar4 = pbVar21[2];
    puVar17[1] = (char)((int)((short)(ushort)*pbVar1 * 2 + (uint)*pbVar7 + (uint)pbVar7[2] + 2) >> 2
                       );
    puVar17[0x22] = (char)((int)((short)(ushort)bVar5 * 2 + (uint)bVar3 + (uint)bVar4 + 2) >> 2);
    pbVar7 = pbVar1;
    pbVar21 = pbVar21 + 1;
    puVar17 = puVar17 + 1;
  } while (pbVar1 != param_3 + 0x1e);
  local_49._0_1_ =
       (char)((int)((short)(ushort)param_4[-1] * 2 + (uint)param_3[0x1f] + (uint)bVar2 + 2) >> 2);
  puVar16 = &local_49;
  do {
    bVar22 = puVar16 != &local_68;
    uVar18 = puVar16[1];
    uVar15 = puVar16[2];
    uVar12 = puVar16[3];
    *param_1 = *puVar16;
    param_1[1] = uVar18;
    param_1[2] = uVar15;
    param_1[3] = uVar12;
    uVar18 = puVar16[5];
    uVar15 = puVar16[6];
    uVar12 = puVar16[7];
    param_1[4] = puVar16[4];
    param_1[5] = uVar18;
    param_1[6] = uVar15;
    param_1[7] = uVar12;
    param_1 = (undefined4 *)((int)param_1 + param_2);
    puVar16 = (undefined4 *)((int)puVar16 + -1);
  } while (bVar22);
  return;
}
