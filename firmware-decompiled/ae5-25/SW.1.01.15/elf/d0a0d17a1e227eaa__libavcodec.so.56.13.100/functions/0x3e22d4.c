// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e1fd8、thunk_FUN_002cc0e8，操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段。
// 名称：FUN_003e22d4
// 地址：0x3e22d4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003e22d4(undefined4 param_1,int param_2,int param_3)

{
  byte *pbVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined1 auStack_100 [64];
  undefined1 auStack_c0 [64];
  undefined1 auStack_80 [92];

  pbVar12 = (byte *)(param_2 - param_3);
  puVar10 = auStack_80 + 8;
  do {
    uVar17 = (uint)pbVar12[1];
    puVar11 = puVar10 + 8;
    bVar5 = *pbVar12;
    uVar14 = (uint)pbVar12[2];
    uVar15 = (uint)pbVar12[3];
    uVar19 = (uint)pbVar12[4];
    uVar18 = (uint)pbVar12[5];
    uVar16 = (uint)pbVar12[6];
    uVar13 = (uint)pbVar12[7];
    bVar2 = pbVar12[8];
    puVar10[-8] = (&DAT_0045d888)[(int)(((bVar5 + uVar17) * 9 - (pbVar12[-1] + uVar14)) + 8) >> 4];
    pbVar1 = pbVar12 + 9;
    pbVar12 = pbVar12 + param_3;
    uVar6 = (&DAT_0045d888)[(int)(((uVar19 + uVar18) * 9 - (uVar15 + uVar16)) + 8) >> 4];
    uVar7 = (&DAT_0045d888)[(int)(((uVar17 + uVar14) * 9 - (bVar5 + uVar15)) + 8) >> 4];
    uVar3 = (&DAT_0045d888)[(int)(((uVar18 + uVar16) * 9 - (uVar19 + uVar13)) + 8) >> 4];
    uVar8 = (&DAT_0045d888)[(int)(((uVar14 + uVar15) * 9 - (uVar17 + uVar19)) + 8) >> 4];
    uVar4 = (&DAT_0045d888)[(int)(((uVar15 + uVar19) * 9 - (uVar14 + uVar18)) + 8) >> 4];
    uVar9 = (&DAT_0045d888)[(int)(((uVar13 + uVar16) * 9 - (uVar18 + bVar2)) + 8) >> 4];
    puVar10[-1] = (&DAT_0045d888)[(int)(((bVar2 + uVar13) * 9 - (uVar16 + *pbVar1)) + 8) >> 4];
    puVar10[-7] = uVar7;
    puVar10[-6] = uVar8;
    puVar10[-5] = uVar4;
    puVar10[-4] = uVar6;
    puVar10[-3] = uVar3;
    puVar10[-2] = uVar9;
    puVar10 = puVar11;
  } while (auStack_80 + 0x60 != puVar11);
  FUN_003e1fd8(auStack_100,param_2 + 1,param_3);
  FUN_003e1fd8(auStack_c0,auStack_80 + 8,8);
  thunk_FUN_002cc0e8(param_1,auStack_100,auStack_c0,param_3,8,8,8);
  return;
}
