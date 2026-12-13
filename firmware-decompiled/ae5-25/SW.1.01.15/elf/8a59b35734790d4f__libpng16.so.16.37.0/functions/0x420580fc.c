// 功能：功能未能确认。
// 名称：png_get_pixels_per_meter
// 地址：0x420580fc
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

int png_get_pixels_per_meter(int param_1,int param_2)

{
  int iVar1;

  if (((param_1 == 0 || param_2 == 0) || ((*(uint *)(param_2 + 8) & 0x80) == 0)) ||
     (*(char *)(param_2 + 200) != '\x01')) {
    return 0;
  }
  iVar1 = *(int *)(param_2 + 0xc4);
  if (*(int *)(param_2 + 0xc0) != iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}
