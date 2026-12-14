// 功能：写入 I2CM 模块 1 的数据寄存器 0。
// 名称：hal_i2cm_data0_set
// 地址：0xc05ef50c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_i2cm_data0_set(int param_1,undefined4 *param_2)

{
  if (param_1 == 0) {
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(_DAT_c084ad94 + 0x60) = *param_2;
  }
  return;
}
