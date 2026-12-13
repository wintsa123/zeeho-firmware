// 功能：功能未能确认；可见对 is_log_enable、__android_log_print 的调用。
// 名称：spp_socket_stop
// 地址：0x21074
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* spp_socket_stop(int) */

void spp_socket_stop(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","serial_cmd_stop");
  }
  if (param_1 < 0) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    close(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
