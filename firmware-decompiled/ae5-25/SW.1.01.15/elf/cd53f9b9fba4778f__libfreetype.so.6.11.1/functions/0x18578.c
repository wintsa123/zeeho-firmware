// 功能：功能未能确认。
// 名称：FT_FloorFix
// 地址：0x18578
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FT_FloorFix(uint param_1)

{
  if ((int)param_1 < 0) {
    param_1 = -(-param_1 & 0xffff0000);
  }
  else {
    param_1 = param_1 & 0xffff0000;
  }
  return param_1;
}
