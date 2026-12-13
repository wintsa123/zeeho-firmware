// 功能：功能未能确认。
// 名称：__gnu_satfractsfuqq
// 地址：0x420d7694
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfractsfuqq(float param_1)

{
  if (0.99609375 <= param_1) {
    return -1;
  }
  if (0.0 < param_1) {
    return (uint)(0.0 < param_1 * 256.0) * (int)(param_1 * 256.0);
  }
  return 0;
}
