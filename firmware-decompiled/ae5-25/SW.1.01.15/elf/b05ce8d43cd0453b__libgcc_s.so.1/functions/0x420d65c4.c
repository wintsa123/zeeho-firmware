// 功能：功能未能确认。
// 名称：__gnu_satfractusauhq
// 地址：0x420d65c4
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractusauhq(uint param_1)

{
  if (0xfffe < param_1) {
    param_1 = 0xffff;
  }
  return param_1;
}
