// 功能：功能未能确认；可见对 png_error 的调用。
// 名称：png_set_sig_bytes
// 地址：0x42054ca4
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_sig_bytes(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    return;
  }
  if (param_2 < 0) {
    *(undefined1 *)(param_1 + 0x29d) = 0;
    return;
  }
  if (8 < param_2) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"Too many bytes for PNG signature",param_3,param_1,param_4);
  }
  *(char *)(param_1 + 0x29d) = (char)param_2;
  return;
}
