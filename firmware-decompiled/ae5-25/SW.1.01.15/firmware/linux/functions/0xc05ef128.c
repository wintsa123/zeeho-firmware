// 功能：配置 I2CM 引脚复用。
// 名称：hal_i2cm_pinmux_set
// 地址：0xc05ef128
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_i2cm_pinmux_set(int param_1)

{
  if (param_1 == 0) {
    DataSynchronizationBarrier(0xe);
    _DAT_f080008c = 0xc0004;
  }
  return;
}
