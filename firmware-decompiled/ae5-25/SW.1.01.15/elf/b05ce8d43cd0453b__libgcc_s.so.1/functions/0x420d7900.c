// 功能：功能未能确认。
// 名称：__gnu_satfractdfsq
// 地址：0x420d7900
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 __gnu_satfractdfsq(void)

{
  double in_d0;

  if (0.9999999995343387 <= in_d0) {
    return 0x7fffffff;
  }
  if (-1.0 < in_d0) {
    return (int)(longlong)(in_d0 * 2147483648.0);
  }
  return 0x80000000;
}
