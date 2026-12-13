// 功能：读取 Direction。
// 名称：get_Direction
// 地址：0x109c0
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

uint get_Direction(uint param_1)

{
  return param_1 >> 7;
}
