// 功能：检查 LEN。
// 名称：check_LEN
// 地址：0x107d4
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

bool check_LEN(short *param_1)

{
  return *param_1 < 0x200;
}
