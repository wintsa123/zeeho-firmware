// 功能：仅对 0 到 128 的开区间内的 Gamma 值乘以十万，取整后检查对称的有符号范围。
// 名称：FUN_4205d788
// 地址：0x4205d788
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2，按原始指令和静态引用复核

int FUN_4205d788(void *png, double value)
{
  if (value > 0.0 && value < 128.0) value *= 100000.0;
  double scaled = floor(value + 0.5);
  if (scaled > 2147483647.0 || scaled < -2147483647.0)
    FUN_42057df8(png, "gamma value");  // png_error 不返回。
  return (int)scaled;
}
