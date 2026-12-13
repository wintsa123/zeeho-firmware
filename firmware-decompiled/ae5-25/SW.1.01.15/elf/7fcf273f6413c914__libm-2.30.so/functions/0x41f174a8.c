// 功能：功能未能确认。
// 名称：fesetround
// 地址：0x41f174a8
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

int fesetround(int __rounding_direction)

{
  uint in_fpscr;

  if ((__rounding_direction & 0xff3fffffU) != 0) {
    return 1;
  }
  if ((in_fpscr & 0xc00000) == __rounding_direction) {
    return 0;
  }
  return 0;
}
