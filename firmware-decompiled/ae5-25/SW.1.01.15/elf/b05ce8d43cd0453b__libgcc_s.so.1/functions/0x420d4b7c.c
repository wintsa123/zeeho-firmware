// 功能：返回表达式 (ulonglong)(uint)(param_1 << 1) << 0x20 的值。
// 名称：__gnu_fractdaudq
// 地址：0x420d4b7c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

longlong __gnu_fractdaudq(int param_1)

{
  return (ulonglong)(uint)(param_1 << 1) << 0x20;
}
