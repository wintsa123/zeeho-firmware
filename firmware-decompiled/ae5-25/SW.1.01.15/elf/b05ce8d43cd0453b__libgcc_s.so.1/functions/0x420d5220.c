// 功能：返回表达式 (ulonglong)param_1 << 0x20 的值。
// 名称：__gnu_fractsiuda
// 地址：0x420d5220
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

longlong __gnu_fractsiuda(uint param_1)

{
  return (ulonglong)param_1 << 0x20;
}
