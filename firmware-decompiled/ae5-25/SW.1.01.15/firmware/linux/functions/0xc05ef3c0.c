// 功能：功能未能确认；可见使用数据同步屏障的操作。
// 名称：hal_i2cm_int_en0_disable
// 地址：0xc05ef3c0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_i2cm_int_en0_disable(int param_1,uint param_2)

{
  if (param_1 == 0) {
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(_DAT_c084ad94 + 0x20) = *(uint *)(_DAT_c084ad94 + 0x20) & ~param_2;
  }
  return;
}
