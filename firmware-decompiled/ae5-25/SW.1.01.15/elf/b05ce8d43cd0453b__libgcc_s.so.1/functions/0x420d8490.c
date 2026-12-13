// 功能：功能未能确认。
// 名称：__gnu_satfractunssidq
// 地址：0x420d8490
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

longlong __gnu_satfractunssidq(uint param_1)

{
  if ((param_1 >> 1 == 0) && (-1 < (int)(param_1 * -0x80000000))) {
    return (ulonglong)(param_1 * -0x80000000) << 0x20;
  }
  return 0x7fffffffffffffff;
}
