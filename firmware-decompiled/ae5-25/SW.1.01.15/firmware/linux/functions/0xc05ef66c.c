// 功能：功能未能确认；可见使用数据同步屏障的操作。
// 名称：hal_i2cm_enable
// 地址：0xc05ef66c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_i2cm_enable(int param_1)

{
  if (param_1 == 0) {
    DataSynchronizationBarrier(0xe);
    _DAT_f080005c = 0x4000000;
    DataSynchronizationBarrier(0xe);
    _DAT_f080000c = 0x4000400;
    DataSynchronizationBarrier(0xe);
    _DAT_f0800034 = 0x4000000;
  }
  return;
}
