// 功能：功能未能确认。
// 名称：__gnu_satfractdfqq
// 地址：0x420d7860
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 __gnu_satfractdfqq(void)

{
  double in_d0;

  if (0.9921875 <= in_d0) {
    return 0x7f;
  }
  if (-1.0 < in_d0) {
    return (int)(longlong)(in_d0 * 128.0);
  }
  return 0xffffff80;
}
