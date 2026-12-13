// 功能：功能未能确认；可见使用数据同步屏障的操作。
// 名称：hal_i2cm_dma_int_flag_get
// 地址：0xc05ef250
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_i2cm_dma_int_flag_get(int param_1,undefined4 *param_2)

{
  if (param_1 == 0) {
    DataSynchronizationBarrier(0xf);
    *param_2 = *(undefined4 *)(_DAT_c084ad90 + 0x14);
  }
  return;
}
