// 功能：功能未能确认；可见对 __chk_fail、ppoll 的调用。
// 名称：__ppoll_chk
// 地址：0x41e12448
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __ppoll_chk(pollfd *param_1,nfds_t param_2,timespec *param_3,__sigset_t *param_4,uint param_5)

{
  if (param_5 >> 3 < param_2) {
                    /* WARNING: Subroutine does not return */
    __chk_fail();
  }
  ppoll(param_1,param_2,param_3,param_4);
  return;
}
