// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002d0888、FUN_002cf5d0，包含循环遍历，读写参数对象字段。
// 名称：FUN_002d35e4
// 地址：0x2d35e4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002d35e4(int *param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  uint local_230 [68];
  uint local_120 [64];

  puVar2 = local_230 + 0x40;
  FUN_002d0888(puVar2,param_2,param_3,0x11);
  FUN_002cf5d0(local_230,puVar2,0x10);
  puVar1 = local_230;
  puVar6 = puVar2;
  piVar7 = param_1;
  do {
    puVar3 = puVar1 + 4;
    uVar4 = puVar1[1];
    uVar5 = puVar6[5];
    *piVar7 = ((puVar6[4] ^ *puVar1) >> 1 & 0x7f7f7f7f) + (puVar6[4] & *puVar1);
    piVar7[1] = ((uVar5 ^ uVar4) >> 1 & 0x7f7f7f7f) + (uVar5 & uVar4);
    piVar7 = (int *)((int)piVar7 + param_3);
    puVar1 = puVar3;
    puVar6 = puVar6 + 4;
  } while (puVar2 != puVar3);
  param_1 = param_1 + 2;
  puVar1 = local_230;
  do {
    puVar6 = puVar2 + 4;
    uVar4 = puVar2[7];
    uVar5 = *(uint *)((int)puVar1 + 0xc);
    *param_1 = ((puVar2[6] ^ *(uint *)((int)puVar1 + 8)) >> 1 & 0x7f7f7f7f) +
               (puVar2[6] & *(uint *)((int)puVar1 + 8));
    param_1[1] = ((uVar4 ^ uVar5) >> 1 & 0x7f7f7f7f) + (uVar4 & uVar5);
    param_1 = (int *)((int)param_1 + param_3);
    puVar1 = (uint *)((int)puVar1 + 0x10);
    puVar2 = puVar6;
  } while (local_120 + 0x3c != puVar6);
  return;
}
