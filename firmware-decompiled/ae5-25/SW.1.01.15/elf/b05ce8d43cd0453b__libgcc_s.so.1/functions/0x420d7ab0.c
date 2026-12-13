// 功能：功能未能确认。
// 名称：__gnu_satfractdfuqq
// 地址：0x420d7ab0
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfractdfuqq(void)

{
  double in_d0;

  if (0.99609375 <= in_d0) {
    return -1;
  }
  if (0.0 < in_d0) {
    return (uint)(0.0 < in_d0 * 256.0) * (int)(longlong)(in_d0 * 256.0);
  }
  return 0;
}
