// 功能：功能未能确认。
// 名称：audioMathPow10Extend
// 地址：0x2c918
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* audioMathPow10Extend(float) */

undefined4 audioMathPow10Extend(float param_1)

{
  return (&DAT_00030d44)[(uint)(0.0 < param_1 + 103.5) * (int)(param_1 + 103.5) * 2];
}
