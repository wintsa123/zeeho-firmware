// 功能：功能未能确认。
// 名称：__gnu_satfractunsdiqq
// 地址：0x420d8568
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractunsdiqq(uint param_1,uint param_2)

{
  uint uVar1;

  uVar1 = param_1 << 7;
  if ((((param_2 & 0x1ffffff) != 0 || param_1 >> 0x19 != 0) || 0x7f < uVar1) || param_2 >> 0x19 != 0
     ) {
    uVar1 = 0x7f;
  }
  return uVar1;
}
