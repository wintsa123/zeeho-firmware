// 功能：功能未能确认；检查条件 param_1 < 0。
// 名称：FT_CeilFix
// 地址：0x18558
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FT_CeilFix(int param_1)

{
  if (param_1 < 0) {
    return -(0xffffU - param_1 & 0xffff0000);
  }
  return param_1 + 0xffffU & 0xffff0000;
}
