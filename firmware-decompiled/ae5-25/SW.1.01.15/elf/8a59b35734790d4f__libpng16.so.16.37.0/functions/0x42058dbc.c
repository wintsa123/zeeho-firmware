// 功能：功能未能确认；可见对 png_error 的调用。
// 名称：png_malloc_default
// 地址：0x42058dbc
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_malloc_default(int param_1)

{
  int iVar1;

  if ((param_1 != 0) && (iVar1 = FUN_42058ca0(0), iVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"Out of Memory");
  }
  return;
}
