// 功能：功能未能确认。
// 名称：__gnu_satfractusauqq
// 地址：0x420d65b8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractusauqq(uint param_1)

{
  param_1 = param_1 >> 8;
  if (0xfe < param_1) {
    param_1 = 0xff;
  }
  return param_1;
}
