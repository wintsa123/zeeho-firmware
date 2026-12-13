// 功能：设置 field_type。
// 名称：set_field_type
// 地址：0x109d4
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void set_field_type(byte *param_1,byte param_2)

{
  *param_1 = *param_1 & 0x8f | (param_2 & 7) << 4;
  return;
}
