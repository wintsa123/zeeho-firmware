// 功能：功能未能确认。
// 名称：__gnu_satfractuhaqq
// 地址：0x420d6458
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractuhaqq(uint param_1)

{
  uint uVar1;

  uVar1 = (param_1 & 0xffff) >> 1;
  if (0x7e < uVar1) {
    uVar1 = 0x7f;
  }
  return uVar1;
}
