// 功能：功能未能确认。
// 名称：th_tis2uni
// 地址：0x133e0
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

int th_tis2uni(int param_1)

{
  if (param_1 << 0x18 < 0) {
    param_1 = *(int *)(&DAT_00014c84 + (param_1 + -0x80) * 4);
  }
  return param_1;
}
