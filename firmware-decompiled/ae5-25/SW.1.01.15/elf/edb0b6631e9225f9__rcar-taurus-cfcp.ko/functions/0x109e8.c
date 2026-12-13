// 功能：设置 field_is_response。
// 名称：set_field_is_response
// 地址：0x109e8
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void set_field_is_response(byte *param_1,char param_2)

{
  *param_1 = *param_1 & 0x7f | param_2 << 7;
  return;
}
