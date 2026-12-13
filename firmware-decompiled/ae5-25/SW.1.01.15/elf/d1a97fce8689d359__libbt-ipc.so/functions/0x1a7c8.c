// 功能：功能未能确认；可见对 is_log_enable、__android_log_print 的调用。
// 名称：BTSrv_getLocalBtAddr
// 地址：0x1a7c8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_getLocalBtAddr(BTAddr_ *param_1)

{
  int iVar1;
  char acStack_2c [16];
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s","BTSrv_getLocalBtAddr");
  }
  if (param_1 != (BTAddr_ *)0x0) {
    *(undefined4 *)param_1 = (undefined4)local_addr;
    *(undefined2 *)(param_1 + 4) = local_addr._4_2_;
  }
  BTAddr_t_to_str(param_1,acStack_2c);
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s ,pstBtAddr:%s","BTSrv_getLocalBtAddr",acStack_2c);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
