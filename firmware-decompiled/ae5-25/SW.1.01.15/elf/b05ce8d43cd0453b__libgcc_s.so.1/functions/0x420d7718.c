// 功能：功能未能确认。
// 名称：__gnu_satfractsfusq
// 地址：0x420d7718
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfractsfusq(float param_1)

{
  if (1.0 <= param_1) {
    return -1;
  }
  if (0.0 < param_1) {
    return (uint)(0.0 < param_1 * 4.2949673e+09) * (int)(param_1 * 4.2949673e+09);
  }
  return 0;
}
