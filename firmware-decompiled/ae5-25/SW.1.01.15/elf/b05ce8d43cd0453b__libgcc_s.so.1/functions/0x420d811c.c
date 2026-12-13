// 功能：返回表达式 (ulonglong)(uint)(param_1 << 0x1f) << 0x20 的值。
// 名称：__gnu_fractunshidq
// 地址：0x420d811c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

longlong __gnu_fractunshidq(int param_1)

{
  return (ulonglong)(uint)(param_1 << 0x1f) << 0x20;
}
