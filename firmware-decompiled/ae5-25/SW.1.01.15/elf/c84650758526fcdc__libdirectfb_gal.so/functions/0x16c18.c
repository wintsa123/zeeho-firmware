// 功能：功能未能确认；检查条件 param_1 < 0。
// 名称：gal_mod
// 地址：0x16c18
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

int gal_mod(int param_1)

{
  if (param_1 < 0) {
    param_1 = -param_1;
  }
  return param_1;
}
