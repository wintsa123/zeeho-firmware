// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 DataSynchronizationBarrier、enableIRQinterrupts、msleep、disableIRQinterrupts、FUN_00012158，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000126a8
// 地址：0x126a8
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_000126a8(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;

  uVar4 = *(uint *)(*param_1 + 4);
  DataSynchronizationBarrier(0xf);
  uVar2 = uVar4 & 0xc0;
  param_1[0x91] = uVar4;
  if (uVar2 == 0x40) {
    param_1[0x91] = uVar4 & 0xffffff3f;
    DataSynchronizationBarrier(0xe);
    *(uint *)(*param_1 + 4) = uVar4 & 0xffffff3f;
    DataSynchronizationBarrier(0xf);
    return 0xfffffff0;
  }
  if (uVar2 == 0xc0) {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x94) << 0x1f)) {
      return 0;
    }
  }
  else if (uVar2 == 0) {
    return 0xfffffff0;
  }
  if ((param_2 == 0) && ((uVar4 & 0x3c) != 0)) {
    param_1[0x91] = uVar4 & 0xffffffc3;
    DataSynchronizationBarrier(0xe);
    *(uint *)(*param_1 + 4) = uVar4 & 0xffffffc3;
    DataSynchronizationBarrier(0xf);
    param_1[0x91] = *(int *)(*param_1 + 4);
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(*param_1 + 0xc) = 4;
    *(byte *)(param_1 + 0x94) = *(byte *)(param_1 + 0x94) & 0xfe;
    enableIRQinterrupts();
    msleep(8);
    disableIRQinterrupts();
  }
  FUN_00012158(param_1);
  if ((int)((uint)*(byte *)(param_1 + 0x94) << 0x1e) < 0) {
    *(byte *)(param_1 + 0x94) = *(byte *)(param_1 + 0x94) | 4;
  }
  else {
    FUN_00012344(param_1);
  }
  iVar1 = *param_1;
  if ((param_1[0x95] << 0x14 < 0) && (puVar3 = (uint *)(iVar1 + 0x54), 0 < param_1[0x70])) {
    iVar1 = 0;
    do {
      DataSynchronizationBarrier(0xf);
      if ((*puVar3 & 6) == 2) {
        DataSynchronizationBarrier(0xe);
        *puVar3 = 4;
      }
      iVar1 = iVar1 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar1 < param_1[0x70]);
    iVar1 = *param_1;
  }
  if ((int)((*(byte *)(param_1[-0x55] + 0x280) | param_2) << 0x1f) < 0) {
    uVar2 = param_1[0x91] | 0x400;
  }
  else {
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(iVar1 + 0x14) = 0x48;
    iVar1 = *param_1;
    uVar2 = param_1[0x91] & 0xfffffbff;
  }
  param_1[0x91] = uVar2 | 0xc0;
  DataSynchronizationBarrier(0xe);
  *(uint *)(iVar1 + 4) = uVar2 | 0xc0;
  iVar1 = jiffies;
  DataSynchronizationBarrier(0xf);
  if (param_2 == 0) {
    param_1[0x6f] = 1;
    *(byte *)(param_1 + 0x94) = *(byte *)(param_1 + 0x94) & 0xfe;
    param_1[0x92] = iVar1 + 1;
    return 0;
  }
  return 0;
}
