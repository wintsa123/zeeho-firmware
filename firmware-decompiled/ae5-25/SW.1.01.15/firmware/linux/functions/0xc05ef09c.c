// 功能：功能未能确认；可见使用数据同步屏障的操作。
// 名称：hal_i2cm_int_en2_set
// 地址：0xc05ef09c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_i2cm_int_en2_set(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(_DAT_c084ad94 + 0x40) = param_2;
  }
  return;
}
