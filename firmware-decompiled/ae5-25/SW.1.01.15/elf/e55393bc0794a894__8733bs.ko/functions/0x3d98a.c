// 功能：设置 mcs_rate_by_mask。
// 名称：set_mcs_rate_by_mask
// 地址：0x3d98a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void set_mcs_rate_by_mask(byte *param_1,undefined4 param_2)

{
  *param_1 = *param_1 & (byte)param_2;
  param_1[1] = param_1[1] & (byte)((uint)param_2 >> 8);
  param_1[2] = param_1[2] & (byte)((uint)param_2 >> 0x10);
  param_1[3] = param_1[3] & (byte)((uint)param_2 >> 0x18);
  return;
}
