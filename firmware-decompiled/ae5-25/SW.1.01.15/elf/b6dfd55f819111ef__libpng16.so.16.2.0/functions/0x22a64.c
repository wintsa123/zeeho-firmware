// 功能：功能未能确认；可见对 png_error 的调用。
// 名称：png_set_text
// 地址：0x22a64
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_set_text(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_0002286c();
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"Insufficient memory to store text");
  }
  return;
}
