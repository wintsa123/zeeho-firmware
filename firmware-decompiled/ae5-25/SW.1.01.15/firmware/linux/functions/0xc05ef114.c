// 功能：禁用 I2CM 模块基础时钟与复位。
// 名称：hal_i2cm_disable
// 地址：0xc05ef114
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_i2cm_disable(int param_1)

{
  if (param_1 == 0) {
    DataSynchronizationBarrier(0xe);
    _DAT_f080005c = 0x4000400;
  }
  return;
}
