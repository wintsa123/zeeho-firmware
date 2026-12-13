// 功能：检查 Direction。
// 名称：check_Direction
// 地址：0x10a5c
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

bool check_Direction(byte *param_1,uint param_2)

{
  return param_2 == *param_1 >> 7;
}
