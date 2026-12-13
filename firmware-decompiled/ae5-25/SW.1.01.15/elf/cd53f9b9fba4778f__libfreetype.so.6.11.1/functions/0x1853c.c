// 功能：功能未能确认；检查条件 param_1 < 0。
// 名称：FT_RoundFix
// 地址：0x1853c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FT_RoundFix(int param_1)

{
  uint uVar1;

  if (param_1 < 0) {
    uVar1 = -(0x8000U - param_1 & 0xffff0000);
  }
  else {
    uVar1 = param_1 + 0x8000U & 0xffff0000;
  }
  return uVar1;
}
