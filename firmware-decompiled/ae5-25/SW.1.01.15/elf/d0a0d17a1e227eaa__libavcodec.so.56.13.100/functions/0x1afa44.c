// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00184ae8，包含循环遍历，读写参数对象字段。
// 名称：FUN_001afa44
// 地址：0x1afa44
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001afa44(uint *param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  uint local_4c8 [144];
  undefined1 auStack_288 [32];
  uint auStack_268 [144];
  uint uStack_28;

  puVar1 = (uint *)(param_2 + param_3 * -2);
  puVar2 = local_4c8 + 0x80;
  do {
    uVar3 = puVar1[1];
    uVar5 = puVar1[2];
    *puVar2 = *puVar1;
    puVar2[1] = uVar3;
    uVar3 = puVar1[3];
    uVar4 = puVar1[4];
    puVar2[2] = uVar5;
    puVar2[3] = uVar3;
    puVar2[4] = uVar4;
    uVar4 = puVar1[5];
    uVar3 = puVar1[6];
    puVar2[7] = puVar1[7];
    puVar2[5] = uVar4;
    puVar2[6] = uVar3;
    puVar2 = puVar2 + 8;
    puVar1 = (uint *)((int)puVar1 + param_3);
  } while (puVar2 != &uStack_28);
  FUN_00184ae8(local_4c8,auStack_288,0x20);
  puVar2 = auStack_268;
  puVar1 = param_1;
  puVar11 = local_4c8;
  do {
    puVar12 = puVar11 + 8;
    uVar5 = *puVar2 | *puVar11;
    uVar8 = puVar11[2] | puVar2[2];
    uVar3 = (*puVar2 ^ *puVar11) >> 1 & 0x7fff7fff;
    uVar4 = (puVar2[2] ^ puVar11[2]) >> 1 & 0x7fff7fff;
    uVar6 = uVar5 - uVar3;
    uVar7 = ((puVar2[1] | puVar11[1]) - ((puVar2[1] ^ puVar11[1]) >> 1 & 0x7fff7fff)) -
            (uint)(uVar5 < uVar3);
    uVar9 = uVar8 - uVar4;
    uVar10 = ((puVar11[3] | puVar2[3]) - ((puVar2[3] ^ puVar11[3]) >> 1 & 0x7fff7fff)) -
             (uint)(uVar8 < uVar4);
    uVar8 = *puVar1 | uVar6;
    uVar3 = (*puVar1 ^ uVar6) >> 1 & 0x7fff7fff;
    uVar5 = puVar1[2] | uVar9;
    uVar4 = (puVar1[2] ^ uVar9) >> 1 & 0x7fff7fff;
    puVar1[2] = uVar5 - uVar4;
    puVar1[3] = ((puVar1[3] | uVar10) - ((puVar1[3] ^ uVar10) >> 1 & 0x7fff7fff)) -
                (uint)(uVar5 < uVar4);
    *puVar1 = uVar8 - uVar3;
    puVar1[1] = ((puVar1[1] | uVar7) - ((puVar1[1] ^ uVar7) >> 1 & 0x7fff7fff)) -
                (uint)(uVar8 < uVar3);
    puVar1 = (uint *)((int)puVar1 + param_3);
    puVar2 = puVar2 + 8;
    puVar11 = puVar12;
  } while (puVar12 != local_4c8 + 0x80);
  param_1 = param_1 + 4;
  puVar2 = local_4c8 + 6;
  puVar1 = auStack_268 + 4;
  do {
    puVar11 = puVar1 + 8;
    uVar5 = *puVar1 | puVar2[-2];
    uVar3 = (*puVar1 ^ puVar2[-2]) >> 1 & 0x7fff7fff;
    uVar8 = *puVar2 | puVar1[2];
    uVar4 = (puVar1[2] ^ *puVar2) >> 1 & 0x7fff7fff;
    uVar6 = uVar5 - uVar3;
    uVar7 = ((puVar1[1] | puVar2[-1]) - ((puVar1[1] ^ puVar2[-1]) >> 1 & 0x7fff7fff)) -
            (uint)(uVar5 < uVar3);
    uVar9 = uVar8 - uVar4;
    uVar10 = ((puVar2[1] | puVar1[3]) - ((puVar1[3] ^ puVar2[1]) >> 1 & 0x7fff7fff)) -
             (uint)(uVar8 < uVar4);
    uVar8 = *param_1 | uVar6;
    uVar3 = (*param_1 ^ uVar6) >> 1 & 0x7fff7fff;
    uVar5 = param_1[2] | uVar9;
    uVar4 = (param_1[2] ^ uVar9) >> 1 & 0x7fff7fff;
    param_1[2] = uVar5 - uVar4;
    param_1[3] = ((param_1[3] | uVar10) - ((param_1[3] ^ uVar10) >> 1 & 0x7fff7fff)) -
                 (uint)(uVar5 < uVar4);
    *param_1 = uVar8 - uVar3;
    param_1[1] = ((param_1[1] | uVar7) - ((param_1[1] ^ uVar7) >> 1 & 0x7fff7fff)) -
                 (uint)(uVar8 < uVar3);
    param_1 = (uint *)((int)param_1 + param_3);
    puVar2 = puVar2 + 8;
    puVar1 = puVar11;
  } while (puVar11 != auStack_268 + 0x84);
  return;
}
