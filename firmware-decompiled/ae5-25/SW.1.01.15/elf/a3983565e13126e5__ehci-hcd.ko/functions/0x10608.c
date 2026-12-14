// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 disableIRQinterrupts、DataSynchronizationBarrier、enableIRQinterrupts、synchronize_irq，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00010608
// 地址：0x10608
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00010608(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  disableIRQinterrupts();
  puVar1 = *(uint **)(param_1 + 0xa8);
  if ((*(byte *)(param_1 + 0x1c5) & 0x20) == 0) {
    DataSynchronizationBarrier(0xe);
    puVar1[2] = *(byte *)(param_1 + 0x1c5) & 0x20;
    puVar1 = *(uint **)(param_1 + 0xa8);
  }
  *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) & 0xfffffffe;
  DataSynchronizationBarrier(0xf);
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1a)) {
    DataSynchronizationBarrier(0xe);
    **(uint **)(param_1 + 0xa8) = *puVar1 & 0xffffffbe;
  }
  enableIRQinterrupts();
  synchronize_irq(*(undefined4 *)(param_1 + -0xd8));
  iVar4 = *(int *)(param_1 + 0xa8);
  iVar3 = 2000;
  while( true ) {
    iVar2 = *(int *)(iVar4 + 4);
    DataSynchronizationBarrier(0xf);
    if (iVar2 == -1) {
      return 0xffffffed;
    }
    if (iVar2 << 0x13 < 0) break;
    (*_dma_release_from_coherent)(0x346dc);
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return 0xffffff92;
    }
  }
  return 0;
}
