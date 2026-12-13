// 功能：功能未能确认；可见对 fputs、fputc 的调用。
// 名称：FUN_00011df4
// 地址：0x11df4
// 组件：pngfix
// 反编译器：Ghidra 12.2

void FUN_00011df4(char *param_1)

{
  char *__s;
  undefined **ppuVar1;

  ppuVar1 = &PTR_s_Tests__optimizes_and_optionally_f_00016ebc;
  fprintf(stderr,"Usage: %s {[options] png-file}\n",param_1);
  __s = "  Tests, optimizes and optionally fixes the zlib header in PNG files.";
  while( true ) {
    if (__s != (char *)0x0) {
      fputs(__s,stderr);
    }
    fputc(10,stderr);
    if (ppuVar1 == &PTR_s__8_file__The_name_of_the_file__t_00017120) break;
    ppuVar1 = ppuVar1 + 1;
    __s = *ppuVar1;
  }
                    /* WARNING: Subroutine does not return */
  exit(0xff);
}
