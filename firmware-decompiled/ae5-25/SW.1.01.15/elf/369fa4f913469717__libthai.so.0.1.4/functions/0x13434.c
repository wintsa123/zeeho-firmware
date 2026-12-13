// 功能：功能未能确认。
// 名称：th_winthai2uni
// 地址：0x13434
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

int th_winthai2uni(int param_1)

{
  if (param_1 << 0x18 < 0) {
    param_1 = (&DAT_00026510)[param_1 + -0x80];
  }
  return param_1;
}
