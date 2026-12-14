// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00175aa4，包含循环遍历，读写参数对象字段。
// 名称：FUN_001ab93c
// 地址：0x1ab93c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001ab93c(uint *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint auStack_228 [129];

  puVar7 = (uint *)(param_2 + 2);
  FUN_00175aa4(auStack_228,param_2,0x20,param_3);
  puVar9 = param_1;
  puVar8 = auStack_228;
  do {
    puVar10 = puVar8 + 8;
    uVar2 = *puVar7 | *puVar8;
    uVar5 = puVar8[2];
    uVar6 = puVar8[3];
    uVar1 = (*puVar7 ^ *puVar8) >> 1 & 0x7fff7fff;
    uVar3 = uVar2 - uVar1;
    uVar4 = ((puVar7[1] | puVar8[1]) - ((puVar7[1] ^ puVar8[1]) >> 1 & 0x7fff7fff)) -
            (uint)(uVar2 < uVar1);
    uVar2 = *puVar9 | uVar3;
    uVar1 = (*puVar9 ^ uVar3) >> 1 & 0x7fff7fff;
    *puVar9 = uVar2 - uVar1;
    puVar9[1] = ((puVar9[1] | uVar4) - ((puVar9[1] ^ uVar4) >> 1 & 0x7fff7fff)) -
                (uint)(uVar2 < uVar1);
    puVar8 = puVar7 + 2;
    puVar11 = puVar7 + 3;
    puVar7 = (uint *)((int)puVar7 + param_3);
    uVar2 = *puVar8 | uVar5;
    uVar1 = (*puVar8 ^ uVar5) >> 1 & 0x7fff7fff;
    uVar3 = uVar2 - uVar1;
    uVar2 = ((*puVar11 | uVar6) - ((*puVar11 ^ uVar6) >> 1 & 0x7fff7fff)) - (uint)(uVar2 < uVar1);
    uVar4 = puVar9[2] | uVar3;
    uVar1 = (puVar9[2] ^ uVar3) >> 1 & 0x7fff7fff;
    puVar9[2] = uVar4 - uVar1;
    puVar9[3] = ((puVar9[3] | uVar2) - ((puVar9[3] ^ uVar2) >> 1 & 0x7fff7fff)) -
                (uint)(uVar4 < uVar1);
    puVar9 = (uint *)((int)puVar9 + param_3);
    puVar8 = puVar10;
  } while (puVar10 != auStack_228 + 0x80);
  puVar8 = (uint *)(param_2 + 0x12);
  param_1 = param_1 + 4;
  puVar9 = auStack_228 + 4;
  do {
    puVar11 = puVar9 + 8;
    uVar3 = *puVar8 | *puVar9;
    uVar5 = puVar9[2];
    uVar6 = puVar9[3];
    uVar1 = (*puVar8 ^ *puVar9) >> 1 & 0x7fff7fff;
    uVar2 = uVar3 - uVar1;
    uVar3 = ((puVar8[1] | puVar9[1]) - ((puVar8[1] ^ puVar9[1]) >> 1 & 0x7fff7fff)) -
            (uint)(uVar3 < uVar1);
    uVar4 = *param_1 | uVar2;
    uVar1 = (*param_1 ^ uVar2) >> 1 & 0x7fff7fff;
    *param_1 = uVar4 - uVar1;
    param_1[1] = ((param_1[1] | uVar3) - ((param_1[1] ^ uVar3) >> 1 & 0x7fff7fff)) -
                 (uint)(uVar4 < uVar1);
    puVar9 = puVar8 + 2;
    puVar7 = puVar8 + 3;
    puVar8 = (uint *)((int)puVar8 + param_3);
    uVar2 = *puVar9 | uVar5;
    uVar1 = (*puVar9 ^ uVar5) >> 1 & 0x7fff7fff;
    uVar3 = uVar2 - uVar1;
    uVar2 = ((*puVar7 | uVar6) - ((*puVar7 ^ uVar6) >> 1 & 0x7fff7fff)) - (uint)(uVar2 < uVar1);
    uVar4 = param_1[2] | uVar3;
    uVar1 = (param_1[2] ^ uVar3) >> 1 & 0x7fff7fff;
    param_1[2] = uVar4 - uVar1;
    param_1[3] = ((param_1[3] | uVar2) - ((param_1[3] ^ uVar2) >> 1 & 0x7fff7fff)) -
                 (uint)(uVar4 < uVar1);
    param_1 = (uint *)((int)param_1 + param_3);
    puVar9 = puVar11;
  } while (puVar11 != auStack_228 + 0x84);
  return;
}
