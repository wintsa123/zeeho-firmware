// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataSynchronizationBarrier、printk，使用字符串 "SPSDC [DEBUG] %s "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000115b0
// 地址：0x115b0
// 组件：spsdc.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000115b0(int *param_1)

{
  uint *puVar1;

  DataSynchronizationBarrier(0xe);
  DataSynchronizationBarrier(0xe);
  _DAT_f0800060 = 0x400000;
  if (3 < _LANCHOR0) {
    printk("SPSDC [DEBUG] %s\n","spsdc_hw_reset");
  }
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xe);
  puVar1 = (uint *)*param_1;
  *puVar1 = *(uint *)*param_1 & 0xfffffff8 | 6;
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xe);
  *(uint *)(*param_1 + 0xdc) = puVar1[0x37] & 0xfffff800 | 0x40;
  DataSynchronizationBarrier(0xe);
  _DAT_f080010c = 0xfc00fc;
  return;
}
