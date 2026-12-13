// 功能：功能未能确认。
// 名称：__gnu_satfractsfuhq
// 地址：0x420d76d4
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfractsfuhq(float param_1)

{
  if (0.99998474 <= param_1) {
    return -1;
  }
  if (0.0 < param_1) {
    return (uint)(0.0 < param_1 * 65536.0) * (int)(param_1 * 65536.0);
  }
  return 0;
}
