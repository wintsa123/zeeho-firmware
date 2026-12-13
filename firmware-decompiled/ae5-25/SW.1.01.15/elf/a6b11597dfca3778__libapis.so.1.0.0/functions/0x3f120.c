// 功能：返回表达式 (param_1 * 1000) / 0x26d 的值。
// 名称：mph_to_kmh
// 地址：0x3f120
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* swap::mph_to_kmh(int) */

int swap::mph_to_kmh(int param_1)

{
  return (param_1 * 1000) / 0x26d;
}
