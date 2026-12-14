// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 disableIRQinterrupts、DataSynchronizationBarrier、enableIRQinterrupts、msleep，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00010444
// 地址：0x10444
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void FUN_00010444(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  bool bVar4;

  iVar3 = 4;
  puVar2 = (uint *)(*(int *)(param_1 + 0xa8) + (param_2 + 0x11) * 4);
  while( true ) {
    disableIRQinterrupts();
    uVar1 = *puVar2;
    DataSynchronizationBarrier(0xf);
    if (((uVar1 & 0x2000) == param_3) || ((uVar1 & 0x2001) == 0)) {
      enableIRQinterrupts();
      return;
    }
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1a)) {
      DataSynchronizationBarrier(0xe);
      *puVar2 = (uVar1 ^ 0x2000) & 0xffffffd1;
    }
    enableIRQinterrupts();
    bVar4 = iVar3 == 1;
    iVar3 = iVar3 + -1;
    if (bVar4) break;
    msleep(5);
  }
  return;
}
