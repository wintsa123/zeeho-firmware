// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_003bf55c
// 地址：0x3bf55c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003bf55c(undefined4 *param_1,int param_2,undefined4 param_3,byte *param_4)

{
  byte bVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  bool bVar15;
  undefined4 local_88 [3];
  undefined1 local_79;
  undefined1 auStack_78 [31];
  undefined1 auStack_59 [16];
  undefined4 local_49 [9];

  local_79 = (char)((int)((uint)param_4[-1] + (uint)*param_4 + 1) >> 1);
  puVar2 = auStack_78;
  uVar4 = (uint)*param_4;
  puVar7 = local_49;
  do {
    uVar5 = (uint)param_4[1];
    bVar1 = param_4[-1];
    puVar3 = puVar2 + 1;
    *puVar2 = (char)((int)(uVar4 + uVar5 + 1) >> 1);
    puVar7 = (undefined4 *)((int)puVar7 + 1);
    *(char *)puVar7 = (char)((int)((short)uVar4 * 2 + (uint)bVar1 + uVar5 + 2) >> 2);
    puVar2 = puVar3;
    uVar4 = uVar5;
    param_4 = param_4 + 1;
  } while (auStack_59 != puVar3);
  puVar6 = (undefined4 *)&local_79;
  puVar7 = local_49;
  do {
    uVar11 = puVar6[1];
    uVar9 = puVar6[2];
    uVar8 = puVar6[3];
    *param_1 = *puVar6;
    param_1[1] = uVar11;
    param_1[2] = uVar9;
    param_1[3] = uVar8;
    uVar14 = *puVar7;
    uVar13 = puVar7[1];
    uVar9 = puVar7[2];
    uVar8 = puVar7[3];
    uVar12 = puVar6[5];
    uVar10 = puVar6[6];
    uVar11 = puVar6[7];
    param_1[4] = puVar6[4];
    param_1[5] = uVar12;
    param_1[6] = uVar10;
    param_1[7] = uVar11;
    *(undefined4 *)((int)param_1 + param_2) = uVar14;
    uVar10 = puVar7[4];
    *(undefined4 *)((int)param_1 + param_2 + 4) = uVar13;
    *(undefined4 *)((int)param_1 + param_2 + 8) = uVar9;
    uVar11 = puVar7[5];
    uVar9 = puVar7[6];
    *(undefined4 *)((int)param_1 + param_2 + 0xc) = uVar8;
    uVar8 = puVar7[7];
    *(undefined4 *)((int)param_1 + param_2 + 0x10) = uVar10;
    *(undefined4 *)((int)param_1 + param_2 + 0x14) = uVar11;
    *(undefined4 *)((int)param_1 + param_2 + 0x18) = uVar9;
    *(undefined4 *)((int)param_1 + param_2 + 0x1c) = uVar8;
    bVar15 = local_88 != puVar6;
    puVar6 = (undefined4 *)((int)puVar6 + -1);
    param_1 = (undefined4 *)((int)param_1 + param_2 * 2);
    puVar7 = (undefined4 *)((int)puVar7 + -1);
  } while (bVar15);
  return;
}
