// 功能：功能未能确认。
// 名称：__paritydi2
// 地址：0x420d16ac
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __paritydi2(uint param_1,uint param_2)

{
  uint uVar1;

  uVar1 = param_2 ^ param_1 ^ (param_2 ^ param_1) >> 0x10;
  uVar1 = uVar1 ^ uVar1 >> 8;
  return 0x6996 >> ((uVar1 ^ uVar1 >> 4) & 0xf) & 1;
}
