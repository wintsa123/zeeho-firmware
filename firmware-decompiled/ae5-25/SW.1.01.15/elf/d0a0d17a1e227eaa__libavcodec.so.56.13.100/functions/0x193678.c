// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00173e28、FUN_0018d9c0，包含循环遍历，读写参数对象字段。
// 名称：FUN_00193678
// 地址：0x193678
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00193678(int *param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  uint *puVar7;
  uint local_4c0 [128];
  undefined1 auStack_2c0 [672];

  puVar1 = local_4c0 + 0x40;
  FUN_00173e28(local_4c0,param_2,0x10,param_3);
  FUN_0018d9c0(puVar1,auStack_2c0,param_2,0x10,param_3);
  piVar5 = param_1;
  puVar3 = local_4c0;
  puVar4 = puVar1;
  do {
    puVar7 = puVar3 + 4;
    uVar6 = puVar3[1];
    uVar2 = puVar4[1];
    *piVar5 = (*puVar3 | *puVar4) - ((*puVar3 ^ *puVar4) >> 1 & 0x7f7f7f7f);
    piVar5[1] = (uVar6 | uVar2) - ((uVar6 ^ uVar2) >> 1 & 0x7f7f7f7f);
    piVar5 = (int *)((int)piVar5 + param_3);
    puVar3 = puVar7;
    puVar4 = puVar4 + 4;
  } while (puVar1 != puVar7);
  param_1 = param_1 + 2;
  puVar3 = local_4c0;
  puVar4 = puVar1;
  do {
    puVar7 = puVar3 + 4;
    uVar2 = puVar3[3];
    uVar6 = puVar4[3];
    *param_1 = (puVar3[2] | puVar4[2]) - ((puVar3[2] ^ puVar4[2]) >> 1 & 0x7f7f7f7f);
    param_1[1] = (uVar2 | uVar6) - ((uVar2 ^ uVar6) >> 1 & 0x7f7f7f7f);
    param_1 = (int *)((int)param_1 + param_3);
    puVar3 = puVar7;
    puVar4 = puVar4 + 4;
  } while (puVar1 != puVar7);
  return;
}
