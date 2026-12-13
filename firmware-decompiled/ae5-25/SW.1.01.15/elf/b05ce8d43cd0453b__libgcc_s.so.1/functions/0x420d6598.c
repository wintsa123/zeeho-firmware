// 功能：功能未能确认。
// 名称：__gnu_satfractusaha
// 地址：0x420d6598
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractusaha(uint param_1)

{
  param_1 = param_1 >> 9;
  if (0x7ffe < param_1) {
    param_1 = 0x7fff;
  }
  return param_1;
}
