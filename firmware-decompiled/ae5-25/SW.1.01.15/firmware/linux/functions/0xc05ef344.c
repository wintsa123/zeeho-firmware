// 功能：清除 I2CM 模块 0 的接收数据标志。
// 名称：hal_i2cm_rdata_flag_clear
// 地址：0xc05ef344
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_i2cm_rdata_flag_clear(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(_DAT_c084ad94 + 0x30) = param_2;
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(_DAT_c084ad94 + 0x30) = 0;
  }
  return;
}
