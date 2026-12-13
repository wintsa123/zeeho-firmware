// 功能：返回表达式 (uint)(0.0 < param_1 * 65536.0) * (int)(param_1 * 65536.0) 的值。
// 名称：__gnu_fractsfuhq
// 地址：0x420d532c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_fractsfuhq(float param_1)

{
  return (uint)(0.0 < param_1 * 65536.0) * (int)(param_1 * 65536.0);
}
