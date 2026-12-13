// 功能：功能未能确认。
// 名称：__gnu_satfractusauha2
// 地址：0x420d6600
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractusauha2(uint param_1)

{
  param_1 = param_1 >> 8;
  if (0xfffe < param_1) {
    param_1 = 0xffff;
  }
  return param_1;
}
