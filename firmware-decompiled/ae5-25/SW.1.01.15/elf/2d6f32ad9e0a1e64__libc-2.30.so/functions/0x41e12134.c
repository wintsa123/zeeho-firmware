// 功能：功能未能确认；可见对 __chk_fail、confstr 的调用。
// 名称：__confstr_chk
// 地址：0x41e12134
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __confstr_chk(int param_1,char *param_2,uint param_3,uint param_4)

{
  if (param_4 < param_3) {
                    /* WARNING: Subroutine does not return */
    __chk_fail();
  }
  confstr(param_1,param_2,param_3);
  return;
}
