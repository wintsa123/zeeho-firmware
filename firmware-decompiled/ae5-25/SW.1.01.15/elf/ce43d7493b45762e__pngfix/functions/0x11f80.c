// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_0001180c、__assert_fail，使用字符串 "a_digits > 0"，根据条件分支处理，读写参数对象字段。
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
