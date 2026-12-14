// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataSynchronizationBarrier，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000101e4
// 地址：0x101e4
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_000101e4(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  code *pcVar2;

  puVar1 = (uint *)(*(int *)(param_1 + 0xa8) + (param_2 + 0x11) * 4);
  DataSynchronizationBarrier(0xf);
  if (param_3 == 0) {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1a)) {
      DataSynchronizationBarrier(0xe);
      *puVar1 = *puVar1 & 0xffffefd5;
    }
  }
  else if (-1 < (int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1a)) {
    DataSynchronizationBarrier(0xe);
    *puVar1 = *puVar1 & 0xffffffd5 | 0x1000;
  }
  pcVar2 = *(code **)(*(int *)(param_1 + -0xec) + 0xb0);
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(param_1 + -0x188);
  }
  return 0;
}
