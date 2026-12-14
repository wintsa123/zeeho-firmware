// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataSynchronizationBarrier，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00010248
// 地址：0x10248
// 组件：spsdc.ko
// 反编译器：Ghidra 12.2

void FUN_00010248(int *param_1,byte *param_2)

{
  int iVar1;
  uint uVar2;

  DataSynchronizationBarrier(0xe);
  *(byte *)(*param_1 + 0xec) = *param_2 | 0x40;
  DataSynchronizationBarrier(0xe);
  *(byte *)(*param_1 + 0xf0) = param_2[7];
  DataSynchronizationBarrier(0xe);
  *(byte *)(*param_1 + 0xf4) = param_2[6];
  DataSynchronizationBarrier(0xe);
  *(byte *)(*param_1 + 0xf8) = param_2[5];
  DataSynchronizationBarrier(0xe);
  iVar1 = *param_1;
  *(byte *)(iVar1 + 0xfc) = param_2[4];
  uVar2 = *(uint *)(iVar1 + 0xb0);
  DataSynchronizationBarrier(0xf);
  if ((param_1[0xd] == 0) || (*(int *)(param_2 + 0x18) << 0x1e < 0)) {
    uVar2 = uVar2 & 0xfffffffa | 4;
  }
  else {
    uVar2 = uVar2 | 5;
  }
  DataSynchronizationBarrier(0xe);
  iVar1 = *param_1;
  *(uint *)(iVar1 + 0xb0) = uVar2;
  uVar2 = *(uint *)(iVar1 + 0xb8);
  DataSynchronizationBarrier(0xf);
  if ((*(uint *)(param_2 + 0x18) & 1) == 0) {
    DataSynchronizationBarrier(0xe);
    *(uint *)(*param_1 + 0xb8) = uVar2 & 0xffffff0f | 0x80;
    return;
  }
  if ((*(uint *)(param_2 + 0x18) & 6) == 4) {
    uVar2 = uVar2 & 0xfffffe0f | 0x1c0;
  }
  else {
    uVar2 = uVar2 & 0xfffffe0f | 0xc0;
  }
  DataSynchronizationBarrier(0xe);
  iVar1 = *param_1;
  *(uint *)(iVar1 + 0xb8) = uVar2;
  uVar2 = *(uint *)(iVar1 + 0xc4);
  DataSynchronizationBarrier(0xf);
  if (*(int *)(param_2 + 0x18) << 0x1e < 0) {
    uVar2 = uVar2 | 0x2000;
  }
  else {
    uVar2 = uVar2 & 0xffffdfff;
  }
  DataSynchronizationBarrier(0xe);
  *(uint *)(*param_1 + 0xc4) = uVar2;
  return;
}
