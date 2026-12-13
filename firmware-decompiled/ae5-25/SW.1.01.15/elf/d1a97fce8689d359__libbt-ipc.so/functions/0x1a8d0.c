// 功能：功能未能确认；可见对 is_log_enable、__android_log_print 的调用。
// 名称：BTSrv_getPhoneinfo
// 地址：0x1a8d0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* BTSrv_getPhoneinfo(BTAddr_*, char*) */

void BTSrv_getPhoneinfo(BTAddr_ *param_1,char *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable(param_1);
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","BTSrv_getPhoneinfo");
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
