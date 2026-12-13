// 功能：功能未能确认；可见对 __chk_fail、ttyname_r 的调用。
// 名称：__ttyname_r_chk
// 地址：0x41e12174
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __ttyname_r_chk(int param_1,char *param_2,size_t param_3,uint param_4)

{
  if (param_4 < param_3) {
                    /* WARNING: Subroutine does not return */
    __chk_fail();
  }
  ttyname_r(param_1,param_2,param_3);
  return;
}
