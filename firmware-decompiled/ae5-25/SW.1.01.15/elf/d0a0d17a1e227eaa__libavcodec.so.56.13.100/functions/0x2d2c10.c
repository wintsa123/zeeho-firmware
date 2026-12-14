// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002d0888，包含循环遍历，读写参数对象字段。
// 名称：FUN_002d2c10
// 地址：0x2d2c10
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002d2c10(int *param_1,uint *param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint *puVar7;
  uint local_120 [65];

  puVar2 = local_120;
  puVar3 = local_120;
  FUN_002d0888(local_120,param_2,param_3,0x10);
  piVar6 = param_1;
  puVar7 = param_2;
  do {
    uVar5 = *puVar3;
    uVar4 = puVar3[1];
    puVar3 = puVar3 + 4;
    *piVar6 = ((*puVar7 ^ uVar5) >> 1 & 0x7f7f7f7f) + (*puVar7 & uVar5);
    puVar1 = puVar7 + 1;
    puVar7 = (uint *)((int)puVar7 + param_3);
    piVar6[1] = ((*puVar1 ^ uVar4) >> 1 & 0x7f7f7f7f) + (*puVar1 & uVar4);
    piVar6 = (int *)((int)piVar6 + param_3);
  } while (local_120 + 0x40 != puVar3);
  param_2 = param_2 + 2;
  param_1 = param_1 + 2;
  do {
    puVar7 = puVar2 + 2;
    uVar4 = puVar2[3];
    puVar2 = puVar2 + 4;
    *param_1 = ((*param_2 ^ *puVar7) >> 1 & 0x7f7f7f7f) + (*param_2 & *puVar7);
    puVar7 = param_2 + 1;
    param_2 = (uint *)((int)param_2 + param_3);
    param_1[1] = ((*puVar7 ^ uVar4) >> 1 & 0x7f7f7f7f) + (*puVar7 & uVar4);
    param_1 = (int *)((int)param_1 + param_3);
  } while (local_120 + 0x40 != puVar2);
  return;
}
