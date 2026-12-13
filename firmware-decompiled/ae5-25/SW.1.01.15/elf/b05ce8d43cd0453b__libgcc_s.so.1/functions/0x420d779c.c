// 功能：功能未能确认。
// 名称：__gnu_satfractsfuha
// 地址：0x420d779c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfractsfuha(float param_1)

{
  if (255.9961 <= param_1) {
    return -1;
  }
  if (0.0 < param_1) {
    return (uint)(0.0 < param_1 * 256.0) * (int)(param_1 * 256.0);
  }
  return 0;
}
