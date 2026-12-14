// 功能：实现 audioMathPow10Extend：处理相关业务逻辑；操作全局量 DAT_00030d44，读写参数对象字段，返回处理结果。
// 名称：audioMathPow10Extend
// 地址：0x2c918
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* audioMathPow10Extend(float) */

undefined4 audioMathPow10Extend(float param_1)

{
  return (&DAT_00030d44)[(uint)(0.0 < param_1 + 103.5) * (int)(param_1 + 103.5) * 2];
}
