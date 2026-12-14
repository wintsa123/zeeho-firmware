// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataSynchronizationBarrier，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000100e0
// 地址：0x100e0
// 组件：spsdc.ko
// 反编译器：Ghidra 12.2

void FUN_000100e0(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  if (-1 < *(int *)(param_2 + 0x18) << 0x1f) {
    return;
  }
  if (-1 < *(int *)(param_2 + 0x18) << 0x1e) {
    while( true ) {
      if ((jiffies + 500) - jiffies < 0) {
        return;
      }
      DataSynchronizationBarrier(0xf);
      if ((*(uint *)(*param_1 + 0xcc) & 2) != 0) break;
      DataSynchronizationBarrier(0xf);
      if (*(int *)(*param_1 + 0xd0) << 0x12 < 0) {
        return;
      }
    }
    DataSynchronizationBarrier(0xf);
    uVar2 = *(uint *)(*param_1 + 0x104);
    DataSynchronizationBarrier(0xf);
    *(uint *)(param_2 + 8) = (uVar2 & 0xffff) >> 8 | *(int *)(*param_1 + 0x100) << 8;
    *(uint *)(param_2 + 0xc) = uVar2 << 0x18;
    return;
  }
  while( true ) {
    if ((jiffies + 500) - jiffies < 0) {
      return;
    }
    DataSynchronizationBarrier(0xf);
    if ((*(uint *)(*param_1 + 0xcc) & 2) != 0) break;
    DataSynchronizationBarrier(0xf);
    if (*(int *)(*param_1 + 0xd0) << 0x12 < 0) {
      return;
    }
  }
  DataSynchronizationBarrier(0xf);
  uVar2 = *(uint *)(*param_1 + 0x104);
  DataSynchronizationBarrier(0xf);
  iVar3 = jiffies + 500;
  *(uint *)(param_2 + 8) = (uVar2 & 0xffff) >> 8 | *(int *)(*param_1 + 0x100) << 8;
  *(uint *)(param_2 + 0xc) = uVar2 << 0x18;
  iVar1 = jiffies;
  while( true ) {
    if (iVar3 - jiffies < 0) {
      return;
    }
    DataSynchronizationBarrier(0xf);
    if ((*(uint *)(*param_1 + 0xcc) & 2) != 0) break;
    DataSynchronizationBarrier(0xf);
    if (*(int *)(*param_1 + 0xd0) << 0x12 < 0) {
      return;
    }
  }
  uVar4 = *(uint *)(*param_1 + 0x100);
  DataSynchronizationBarrier(0xf);
  uVar2 = *(uint *)(*param_1 + 0x104);
  DataSynchronizationBarrier(0xf);
  *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | uVar4 >> 8;
  *(uint *)(param_2 + 0x10) = (uVar2 & 0xffff) << 8 | uVar4 << 0x18;
  while( true ) {
    if ((iVar1 + 500) - jiffies < 0) {
      return;
    }
    DataSynchronizationBarrier(0xf);
    if ((*(uint *)(*param_1 + 0xcc) & 2) != 0) break;
    DataSynchronizationBarrier(0xf);
    if (*(int *)(*param_1 + 0xd0) << 0x12 < 0) {
      return;
    }
  }
  uVar2 = *(uint *)(*param_1 + 0x100);
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xf);
  *(uint *)(param_2 + 0x14) = (*(uint *)(*param_1 + 0x104) & 0xffff) >> 8 | uVar2 << 8;
  *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) | uVar2 >> 0x18;
  return;
}
