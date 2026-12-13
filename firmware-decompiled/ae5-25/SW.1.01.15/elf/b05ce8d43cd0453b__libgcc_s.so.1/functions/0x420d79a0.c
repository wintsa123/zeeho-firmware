// 功能：功能未能确认。
// 名称：__gnu_satfractdfha
// 地址：0x420d79a0
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 __gnu_satfractdfha(void)

{
  double in_d0;

  if (255.9921875 <= in_d0) {
    return 0x7fff;
  }
  if (in_d0 <= -256.0) {
    return 0x8000;
  }
  return (int)(longlong)(in_d0 * 128.0);
}
