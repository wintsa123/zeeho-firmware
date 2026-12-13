// 功能：功能未能确认。
// 名称：__gnu_usaddusa3
// 地址：0x420d42d4
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_usaddusa3(uint param_1,uint param_2)

{
  uint uVar1;

  uVar1 = param_1 + param_2;
  if (param_1 < param_2) {
    param_1 = param_2;
  }
  if (uVar1 < param_1) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
