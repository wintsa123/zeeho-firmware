// 功能：读取 field_length。
// 名称：get_field_length
// 地址：0x10950
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

undefined4 get_field_length(int param_1)

{
  return (&DAT_000156d8)[param_1 * 5];
}
