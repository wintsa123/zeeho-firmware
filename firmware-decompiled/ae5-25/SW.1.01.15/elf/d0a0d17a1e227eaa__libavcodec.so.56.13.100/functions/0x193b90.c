// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00173e28、FUN_0018d9c0，包含循环遍历，读写参数对象字段。
// 名称：FUN_00193b90
// 地址：0x193b90
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00193b90(int *param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint *puVar7;
  uint local_4c0 [128];
  undefined1 auStack_2c0 [672];

  FUN_00173e28(local_4c0,param_2 + param_3,0x10,param_3);
  puVar1 = local_4c0 + 0x40;
  FUN_0018d9c0(puVar1,auStack_2c0,param_2,0x10,param_3);
  piVar5 = param_1;
  puVar2 = local_4c0;
  puVar3 = puVar1;
  do {
    puVar7 = puVar2 + 4;
    uVar6 = puVar2[1];
    uVar4 = puVar3[1];
    *piVar5 = (*puVar2 | *puVar3) - ((*puVar2 ^ *puVar3) >> 1 & 0x7f7f7f7f);
    piVar5[1] = (uVar6 | uVar4) - ((uVar6 ^ uVar4) >> 1 & 0x7f7f7f7f);
    piVar5 = (int *)((int)piVar5 + param_3);
    puVar2 = puVar7;
    puVar3 = puVar3 + 4;
  } while (puVar1 != puVar7);
  param_1 = param_1 + 2;
  puVar2 = local_4c0;
  puVar3 = puVar1;
  do {
    puVar7 = puVar2 + 4;
    uVar4 = puVar2[3];
    uVar6 = puVar3[3];
    *param_1 = (puVar2[2] | puVar3[2]) - ((puVar2[2] ^ puVar3[2]) >> 1 & 0x7f7f7f7f);
    param_1[1] = (uVar4 | uVar6) - ((uVar4 ^ uVar6) >> 1 & 0x7f7f7f7f);
    param_1 = (int *)((int)param_1 + param_3);
    puVar2 = puVar7;
    puVar3 = puVar3 + 4;
  } while (puVar1 != puVar7);
  return;
}
