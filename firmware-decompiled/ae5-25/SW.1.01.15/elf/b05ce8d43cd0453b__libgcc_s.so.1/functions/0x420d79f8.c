// 功能：功能未能确认。
// 名称：__gnu_satfractdfsa
// 地址：0x420d79f8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 __gnu_satfractdfsa(void)

{
  double in_d0;

  if (65535.99996948242 <= in_d0) {
    return 0x7fffffff;
  }
  if (in_d0 <= -65536.0) {
    return 0x80000000;
  }
  return (int)(longlong)(in_d0 * 32768.0);
}
