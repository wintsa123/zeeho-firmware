// 功能：功能未能确认；可见对 __chk_fail、readlinkat 的调用。
// 名称：__readlinkat_chk
// 地址：0x41e11b08
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __readlinkat_chk(int param_1,char *param_2,char *param_3,size_t param_4,uint param_5)

{
  if (param_5 < param_4) {
                    /* WARNING: Subroutine does not return */
    __chk_fail();
  }
  readlinkat(param_1,param_2,param_3,param_4);
  return;
}
