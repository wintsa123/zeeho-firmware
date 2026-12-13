// 功能：功能未能确认。
// 名称：__gnu_satfractunshiqq
// 地址：0x420d8360
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractunshiqq(uint param_1)

{
  uint uVar1;

  if (param_1 >> 9 != 0) {
    return 0x7f;
  }
  uVar1 = (param_1 & 0x1ff) << 7;
  if (0x7e < uVar1) {
    uVar1 = 0x7f;
  }
  return uVar1;
}
