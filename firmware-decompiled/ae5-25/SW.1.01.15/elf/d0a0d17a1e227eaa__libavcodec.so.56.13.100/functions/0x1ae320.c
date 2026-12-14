// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00175aa4、FUN_0018953c，包含循环遍历，读写参数对象字段。
// 名称：FUN_001ae320
// 地址：0x1ae320
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001ae320(uint *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint local_968 [256];
  undefined1 auStack_568 [1348];

  puVar10 = local_968 + 0x80;
  FUN_00175aa4(local_968,param_2 + param_3,0x20,param_3);
  FUN_0018953c(puVar10,auStack_568,param_2,0x20,param_3);
  puVar9 = puVar10;
  puVar11 = param_1;
  puVar12 = local_968;
  do {
    puVar13 = puVar12 + 8;
    uVar2 = *puVar9 | *puVar12;
    uVar6 = puVar12[2] | puVar9[2];
    uVar1 = (*puVar12 ^ *puVar9) >> 1 & 0x7fff7fff;
    uVar3 = uVar2 - uVar1;
    uVar4 = ((puVar9[1] | puVar12[1]) - ((puVar12[1] ^ puVar9[1]) >> 1 & 0x7fff7fff)) -
            (uint)(uVar2 < uVar1);
    uVar1 = (puVar12[2] ^ puVar9[2]) >> 1 & 0x7fff7fff;
    uVar2 = uVar6 - uVar1;
    uVar6 = ((puVar12[3] | puVar9[3]) - ((puVar12[3] ^ puVar9[3]) >> 1 & 0x7fff7fff)) -
            (uint)(uVar6 < uVar1);
    uVar5 = *puVar11 | uVar3;
    uVar1 = (*puVar11 ^ uVar3) >> 1 & 0x7fff7fff;
    uVar3 = uVar2 | puVar11[2];
    uVar2 = (puVar11[2] ^ uVar2) >> 1 & 0x7fff7fff;
    puVar11[2] = uVar3 - uVar2;
    puVar11[3] = ((uVar6 | puVar11[3]) - ((puVar11[3] ^ uVar6) >> 1 & 0x7fff7fff)) -
                 (uint)(uVar3 < uVar2);
    *puVar11 = uVar5 - uVar1;
    puVar11[1] = ((puVar11[1] | uVar4) - ((puVar11[1] ^ uVar4) >> 1 & 0x7fff7fff)) -
                 (uint)(uVar5 < uVar1);
    puVar11 = (uint *)((int)puVar11 + param_3);
    puVar9 = puVar9 + 8;
    puVar12 = puVar13;
  } while (puVar13 != puVar10);
  param_1 = param_1 + 4;
  puVar9 = local_968 + 0x86;
  puVar11 = local_968 + 4;
  do {
    puVar12 = puVar11 + 8;
    uVar3 = *puVar11 | puVar9[-2];
    uVar1 = (*puVar11 ^ puVar9[-2]) >> 1 & 0x7fff7fff;
    uVar5 = *puVar9 | puVar11[2];
    uVar2 = (puVar11[2] ^ *puVar9) >> 1 & 0x7fff7fff;
    uVar6 = uVar3 - uVar1;
    uVar4 = ((puVar11[1] | puVar9[-1]) - ((puVar11[1] ^ puVar9[-1]) >> 1 & 0x7fff7fff)) -
            (uint)(uVar3 < uVar1);
    uVar7 = uVar5 - uVar2;
    uVar8 = ((puVar9[1] | puVar11[3]) - ((puVar11[3] ^ puVar9[1]) >> 1 & 0x7fff7fff)) -
            (uint)(uVar5 < uVar2);
    uVar5 = *param_1 | uVar6;
    uVar1 = (*param_1 ^ uVar6) >> 1 & 0x7fff7fff;
    uVar3 = param_1[2] | uVar7;
    uVar2 = (param_1[2] ^ uVar7) >> 1 & 0x7fff7fff;
    param_1[2] = uVar3 - uVar2;
    param_1[3] = ((param_1[3] | uVar8) - ((param_1[3] ^ uVar8) >> 1 & 0x7fff7fff)) -
                 (uint)(uVar3 < uVar2);
    *param_1 = uVar5 - uVar1;
    param_1[1] = ((param_1[1] | uVar4) - ((param_1[1] ^ uVar4) >> 1 & 0x7fff7fff)) -
                 (uint)(uVar5 < uVar1);
    param_1 = (uint *)((int)param_1 + param_3);
    puVar9 = puVar9 + 8;
    puVar11 = puVar12;
  } while (puVar12 != local_968 + 0x84);
  return;
}
