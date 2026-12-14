// 功能：设置 I2CM 模块 1 的从机地址字段。
// 名称：hal_i2cm_slave_addr_set
// 地址：0xc05ef5ac
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_i2cm_slave_addr_set(int param_1,char param_2)

{
  if (param_1 == 0) {
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *_DAT_c084ad94 = (uint)(byte)(param_2 << 1) | *_DAT_c084ad94 & 0xffffff01;
  }
  return;
}
