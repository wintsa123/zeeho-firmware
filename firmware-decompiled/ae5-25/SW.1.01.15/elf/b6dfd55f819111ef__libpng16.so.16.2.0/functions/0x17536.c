// 功能：功能未能确认；可见对 fputc、png_longjmp 的调用。
// 名称：png_error
// 地址：0x17536
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_error(int param_1,char *param_2)

{
  if ((param_1 != 0) && (*(code **)(param_1 + 0x194) != (code *)0x0)) {
    (**(code **)(param_1 + 0x194))();
  }
  if (param_2 == (char *)0x0) {
    param_2 = "undefined";
  }
  fprintf(stderr,"libpng error: %s",param_2);
  fputc(10,stderr);
                    /* WARNING: Subroutine does not return */
  png_longjmp(param_1,1);
}
