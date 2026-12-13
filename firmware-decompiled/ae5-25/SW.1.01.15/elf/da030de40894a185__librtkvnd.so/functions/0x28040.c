// 功能：功能未能确认；可见对 shutdown、pthread_join 的调用。
// 名称：rtk_btsnoop_net_close
// 地址：0x28040
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void rtk_btsnoop_net_close(void)

{
  int iVar1;
  undefined4 in_r3;

  if (DAT_0004938c == '\0') {
    return;
  }
  shutdown(DAT_00041d08,2);
  iVar1 = pthread_join(DAT_00049388,(void **)0x0);
  if (iVar1 < 0) {
    bw_debug(stdout,"userial_socket_open thread_socket_id pthread_join() FAILED result:%d",iVar1,
             &stdout,in_r3);
  }
  DAT_0004938c = 0;
  return;
}
