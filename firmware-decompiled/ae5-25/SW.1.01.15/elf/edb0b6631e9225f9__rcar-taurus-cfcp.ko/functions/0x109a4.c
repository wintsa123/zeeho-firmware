// 功能：读取 field_ACK。
// 名称：get_field_ACK
// 地址：0x109a4
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

uint get_field_ACK(uint param_1)

{
  return param_1 & 0xf;
}
