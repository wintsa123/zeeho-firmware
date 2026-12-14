// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0018da40，包含循环遍历，读写参数对象字段。
// 名称：FUN_00194204
// 地址：0x194204
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00194204(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint local_270 [68];
  uint auStack_160 [4];
  undefined1 auStack_150 [16];
  uint local_140 [72];

  puVar5 = local_270 + 0x40;
  puVar2 = auStack_160;
  puVar3 = (uint *)(param_2 + param_3 * -2);
  do {
    uVar9 = *puVar3;
    uVar7 = puVar3[1];
    uVar1 = puVar3[2];
    uVar4 = puVar3[3];
    puVar3 = (uint *)((int)puVar3 + param_3);
    puVar2[-4] = uVar9;
    puVar2[-3] = uVar7;
    puVar2[-2] = uVar1;
    puVar2[-1] = uVar4;
    puVar2 = puVar2 + 4;
  } while (local_140 + 0x4c != puVar2);
  FUN_0018da40(local_270,auStack_150,0x10);
  piVar6 = param_1;
  puVar2 = local_270;
  puVar3 = puVar5;
  do {
    puVar8 = puVar2 + 4;
    uVar1 = puVar2[1];
    uVar4 = puVar3[0xd];
    *piVar6 = (puVar3[0xc] | *puVar2) - ((puVar3[0xc] ^ *puVar2) >> 1 & 0x7f7f7f7f);
    piVar6[1] = (uVar4 | uVar1) - ((uVar4 ^ uVar1) >> 1 & 0x7f7f7f7f);
    piVar6 = (int *)((int)piVar6 + param_3);
    puVar2 = puVar8;
    puVar3 = puVar3 + 4;
  } while (puVar5 != puVar8);
  param_1 = param_1 + 2;
  puVar2 = local_270;
  do {
    puVar3 = puVar5 + 4;
    uVar1 = puVar5[0xf];
    uVar4 = *(uint *)((int)puVar2 + 0xc);
    *param_1 = (puVar5[0xe] | *(uint *)((int)puVar2 + 8)) -
               ((puVar5[0xe] ^ *(uint *)((int)puVar2 + 8)) >> 1 & 0x7f7f7f7f);
    param_1[1] = (uVar1 | uVar4) - ((uVar1 ^ uVar4) >> 1 & 0x7f7f7f7f);
    param_1 = (int *)((int)param_1 + param_3);
    puVar2 = (uint *)((int)puVar2 + 0x10);
    puVar5 = puVar3;
  } while (local_140 + 0x34 != puVar3);
  return;
}
