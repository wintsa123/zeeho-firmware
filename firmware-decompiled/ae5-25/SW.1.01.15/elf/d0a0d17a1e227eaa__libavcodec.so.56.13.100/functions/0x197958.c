// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00175aa4，包含循环遍历，读写参数对象字段。
// 名称：FUN_00197958
// 地址：0x197958
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00197958(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  uint auStack_228 [129];

  puVar7 = (uint *)(param_2 + 2);
  FUN_00175aa4(auStack_228,param_2,0x20,param_3);
  puVar5 = auStack_228;
  piVar10 = param_1;
  do {
    puVar6 = puVar5 + 8;
    uVar2 = puVar7[1];
    uVar4 = puVar5[1];
    uVar3 = *puVar5 | *puVar7;
    uVar8 = puVar5[2];
    uVar9 = puVar5[3];
    uVar1 = (*puVar7 ^ *puVar5) >> 1 & 0x7fff7fff;
    *piVar10 = uVar3 - uVar1;
    piVar10[1] = ((uVar4 | uVar2) - ((uVar2 ^ uVar4) >> 1 & 0x7fff7fff)) - (uint)(uVar3 < uVar1);
    puVar5 = puVar7 + 2;
    uVar3 = puVar7[3];
    puVar7 = (uint *)((int)puVar7 + param_3);
    uVar2 = *puVar5 | uVar8;
    uVar1 = (*puVar5 ^ uVar8) >> 1 & 0x7fff7fff;
    piVar10[2] = uVar2 - uVar1;
    piVar10[3] = ((uVar3 | uVar9) - ((uVar3 ^ uVar9) >> 1 & 0x7fff7fff)) - (uint)(uVar2 < uVar1);
    piVar10 = (int *)((int)piVar10 + param_3);
    puVar5 = puVar6;
  } while (puVar6 != auStack_228 + 0x80);
  param_1 = param_1 + 4;
  puVar7 = (uint *)(param_2 + 0x12);
  puVar5 = auStack_228 + 4;
  do {
    puVar6 = puVar5 + 8;
    uVar9 = puVar7[1];
    uVar2 = puVar5[1];
    uVar4 = *puVar7 | *puVar5;
    uVar3 = puVar5[2];
    uVar8 = puVar5[3];
    uVar1 = (*puVar7 ^ *puVar5) >> 1 & 0x7fff7fff;
    *param_1 = uVar4 - uVar1;
    param_1[1] = ((uVar9 | uVar2) - ((uVar9 ^ uVar2) >> 1 & 0x7fff7fff)) - (uint)(uVar4 < uVar1);
    puVar5 = puVar7 + 2;
    uVar2 = puVar7[3];
    puVar7 = (uint *)((int)puVar7 + param_3);
    uVar4 = uVar3 | *puVar5;
    uVar1 = (*puVar5 ^ uVar3) >> 1 & 0x7fff7fff;
    param_1[2] = uVar4 - uVar1;
    param_1[3] = ((uVar8 | uVar2) - ((uVar2 ^ uVar8) >> 1 & 0x7fff7fff)) - (uint)(uVar4 < uVar1);
    param_1 = (int *)((int)param_1 + param_3);
    puVar5 = puVar6;
  } while (puVar6 != auStack_228 + 0x84);
  return;
}
