// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00175aa4，包含循环遍历，读写参数对象字段。
// 名称：FUN_001aa9f0
// 地址：0x1aa9f0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001aa9f0(uint *param_1,uint *param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint auStack_228 [129];

  FUN_00175aa4(auStack_228,param_2,0x20,param_3);
  puVar8 = param_2;
  puVar9 = param_1;
  puVar10 = auStack_228;
  do {
    puVar11 = puVar10 + 8;
    uVar3 = *puVar10 | *puVar8;
    uVar6 = puVar10[2];
    uVar2 = (*puVar8 ^ *puVar10) >> 1 & 0x7fff7fff;
    uVar4 = uVar3 - uVar2;
    uVar5 = ((puVar10[1] | puVar8[1]) - ((puVar8[1] ^ puVar10[1]) >> 1 & 0x7fff7fff)) -
            (uint)(uVar3 < uVar2);
    uVar7 = puVar10[3];
    uVar3 = uVar4 | *puVar9;
    uVar2 = (*puVar9 ^ uVar4) >> 1 & 0x7fff7fff;
    *puVar9 = uVar3 - uVar2;
    puVar9[1] = ((uVar5 | puVar9[1]) - ((puVar9[1] ^ uVar5) >> 1 & 0x7fff7fff)) -
                (uint)(uVar3 < uVar2);
    puVar10 = puVar8 + 2;
    puVar1 = puVar8 + 3;
    uVar3 = *puVar10 | uVar6;
    puVar8 = (uint *)((int)puVar8 + param_3);
    uVar2 = (*puVar10 ^ uVar6) >> 1 & 0x7fff7fff;
    uVar4 = uVar3 - uVar2;
    uVar5 = ((*puVar1 | uVar7) - ((*puVar1 ^ uVar7) >> 1 & 0x7fff7fff)) - (uint)(uVar3 < uVar2);
    uVar3 = uVar4 | puVar9[2];
    uVar2 = (puVar9[2] ^ uVar4) >> 1 & 0x7fff7fff;
    puVar9[2] = uVar3 - uVar2;
    puVar9[3] = ((uVar5 | puVar9[3]) - ((puVar9[3] ^ uVar5) >> 1 & 0x7fff7fff)) -
                (uint)(uVar3 < uVar2);
    puVar9 = (uint *)((int)puVar9 + param_3);
    puVar10 = puVar11;
  } while (puVar11 != auStack_228 + 0x80);
  param_2 = param_2 + 4;
  param_1 = param_1 + 4;
  puVar8 = auStack_228 + 4;
  do {
    puVar10 = puVar8 + 8;
    uVar4 = *param_2 | *puVar8;
    uVar6 = puVar8[2];
    uVar2 = (*param_2 ^ *puVar8) >> 1 & 0x7fff7fff;
    uVar3 = uVar4 - uVar2;
    uVar5 = ((param_2[1] | puVar8[1]) - ((param_2[1] ^ puVar8[1]) >> 1 & 0x7fff7fff)) -
            (uint)(uVar4 < uVar2);
    uVar7 = puVar8[3];
    uVar4 = uVar3 | *param_1;
    uVar2 = (*param_1 ^ uVar3) >> 1 & 0x7fff7fff;
    *param_1 = uVar4 - uVar2;
    param_1[1] = ((uVar5 | param_1[1]) - ((param_1[1] ^ uVar5) >> 1 & 0x7fff7fff)) -
                 (uint)(uVar4 < uVar2);
    puVar8 = param_2 + 2;
    puVar9 = param_2 + 3;
    uVar3 = *puVar8 | uVar6;
    param_2 = (uint *)((int)param_2 + param_3);
    uVar2 = (*puVar8 ^ uVar6) >> 1 & 0x7fff7fff;
    uVar4 = uVar3 - uVar2;
    uVar5 = ((*puVar9 | uVar7) - ((*puVar9 ^ uVar7) >> 1 & 0x7fff7fff)) - (uint)(uVar3 < uVar2);
    uVar3 = param_1[2] | uVar4;
    uVar2 = (param_1[2] ^ uVar4) >> 1 & 0x7fff7fff;
    param_1[2] = uVar3 - uVar2;
    param_1[3] = ((param_1[3] | uVar5) - ((param_1[3] ^ uVar5) >> 1 & 0x7fff7fff)) -
                 (uint)(uVar3 < uVar2);
    param_1 = (uint *)((int)param_1 + param_3);
    puVar8 = puVar10;
  } while (puVar10 != auStack_228 + 0x84);
  return;
}
