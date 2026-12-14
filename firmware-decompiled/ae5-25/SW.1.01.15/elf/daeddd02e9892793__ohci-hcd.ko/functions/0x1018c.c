// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataSynchronizationBarrier，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001018c
// 地址：0x1018c
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

void FUN_0001018c(int param_1,uint param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar6 = param_2 & 0x10000;
  puVar3 = *(uint **)(param_5 + 4);
  if (((ushort)puVar3[1] - 1 != param_6) || (*(int *)(param_5 + 0x3c) << 0x18 < 0)) {
    param_2 = param_2 | 0xc00000;
  }
  uVar4 = *puVar3;
  uVar5 = puVar3[param_6 + 4];
  puVar2 = *(uint **)(uVar4 + 0x14);
  puVar3[param_6 + 4] = (uint)puVar2;
  *(uint *)(uVar4 + 0x14) = uVar5;
  uVar4 = *puVar3;
  puVar2[0xb] = param_3;
  if (param_4 == 0) {
    param_3 = 0;
  }
  *(char *)(puVar2 + 5) = (char)param_6;
  puVar2[6] = uVar4;
  puVar2[9] = param_5;
  *puVar2 = param_2;
  puVar2[8] = 0;
  if (uVar6 == 0) {
    puVar2[1] = param_3;
  }
  else {
    puVar2[1] = param_3 & 0xfffff000;
    *(ushort *)(puVar2 + 4) = ~((ushort)~(ushort)(((param_3 & 0xfff) << 0x13) >> 0x10) >> 3);
  }
  if (param_3 != 0) {
    param_3 = param_3 + param_4 + -1;
  }
  puVar2[3] = param_3;
  puVar2[2] = *(uint *)(uVar5 + 0x28);
  puVar1 = *(undefined4 **)(uVar4 + 0x24);
  *(uint **)(uVar4 + 0x24) = puVar2 + 0xc;
  puVar2[0xc] = uVar4 + 0x20;
  puVar2[0xd] = (uint)puVar1;
  *puVar1 = puVar2 + 0xc;
  param_1 = param_1 + ((puVar2[10] ^ puVar2[10] >> 6) & 0x3f) * 4;
  puVar2[7] = *(uint *)(param_1 + 0xa4);
  *(uint **)(param_1 + 0xa4) = puVar2;
  DataSynchronizationBarrier(0xe);
  *(uint *)(puVar2[6] + 4) = puVar2[2];
  return;
}
