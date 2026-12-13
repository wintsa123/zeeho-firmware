// 功能：功能未能确认；可见对 png_warning 的调用。
// 名称：png_malloc_warn
// 地址：0x42058ddc
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

int png_malloc_warn(int param_1)

{
  int iVar1;

  iVar1 = 0;
  if ((param_1 != 0) && (iVar1 = FUN_42058ca0(), iVar1 == 0)) {
    png_warning(param_1,"Out of memory");
  }
  return iVar1;
}
