// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：FUN_00011f80
// 地址：0x11f80
// 组件：pngfix
// 反编译器：Ghidra 12.2

int FUN_00011f80(int param_1,int param_2,undefined4 param_3,int param_4,uint param_5)

{
  if (param_5 != 0 && 0 < param_4) {
    param_2 = FUN_0001180c();
    if (param_5 >> 0x10 != 0) {
      param_2 = FUN_0001180c(param_1 + 2,param_2 + -1);
      param_2 = param_2 + 1;
    }
    if (param_2 < 1) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("a_digits > 0","contrib/tools/pngfix.c",0x147,"uarb_mult32");
    }
  }
  return param_2;
}
