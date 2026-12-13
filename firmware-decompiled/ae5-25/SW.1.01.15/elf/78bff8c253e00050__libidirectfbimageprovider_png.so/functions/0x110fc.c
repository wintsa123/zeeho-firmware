// 功能：功能未能确认；可见对 png_destroy_read_struct、direct_free 的调用。
// 名称：FUN_000110fc
// 地址：0x110fc
// 组件：libidirectfbimageprovider_png.so
// 反编译器：Ghidra 12.2

void FUN_000110fc(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  png_destroy_read_struct(iVar1 + 0x24,iVar1 + 0x28,0);
  if (*(int *)(iVar1 + 0x44) == 0) {
    return;
  }
  direct_free();
  return;
}
