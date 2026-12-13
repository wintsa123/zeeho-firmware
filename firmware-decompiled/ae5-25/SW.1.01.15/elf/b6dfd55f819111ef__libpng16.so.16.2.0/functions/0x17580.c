// 功能：功能未能确认；可见对 png_error、png_warning 的调用。
// 名称：FUN_00017580
// 地址：0x17580
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00017580(int param_1)

{
  if (-1 < *(int *)(param_1 + 0x1c0) << 10) {
                    /* WARNING: Subroutine does not return */
    png_error();
  }
  png_warning();
  return;
}
