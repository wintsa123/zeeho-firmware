// 功能：功能未能确认；可见对 __chk_fail、ptsname_r 的调用。
// 名称：__ptsname_r_chk
// 地址：0x41e2bd20
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __ptsname_r_chk(int param_1,char *param_2,size_t param_3,uint param_4)

{
  if (param_4 < param_3) {
                    /* WARNING: Subroutine does not return */
    __chk_fail();
  }
  ptsname_r(param_1,param_2,param_3);
  return;
}
