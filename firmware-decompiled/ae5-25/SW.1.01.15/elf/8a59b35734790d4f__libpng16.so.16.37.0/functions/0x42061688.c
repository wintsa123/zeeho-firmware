// 功能：功能未能确认。
// 名称：png_get_int_32
// 地址：0x42061688
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

int png_get_int_32(byte *param_1)

{
  int iVar1;

  iVar1 = (uint)param_1[1] * 0x10000 + (uint)*param_1 * 0x1000000 + (uint)param_1[3] +
          (uint)param_1[2] * 0x100;
  if (iVar1 == -0x80000000) {
    iVar1 = 0;
  }
  return iVar1;
}
