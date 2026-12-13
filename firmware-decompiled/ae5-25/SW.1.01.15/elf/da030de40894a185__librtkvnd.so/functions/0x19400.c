// 功能：功能未能确认；可见对 close、bw_debug 的调用。
// 名称：FUN_00019400
// 地址：0x19400
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void FUN_00019400(void)

{
  int iVar1;

  if ((0 < DAT_00046f70) && (iVar1 = close(DAT_00046f70), iVar1 < 0)) {
    bw_debug(stdout,"%s (fd:%d) FAILED result:%d","userial_uart_close",DAT_00046f70,iVar1);
  }
  if (((rtkbt_transtype & 0x40) != 0) || (DAT_000470d0 == 0xffffffff)) {
    return;
  }
  iVar1 = pthread_join(DAT_000470d0,(void **)(rtkbt_transtype & 0x40));
  if (iVar1 == 0) {
    bw_debug(stdout,"%s vnd_userial.thread_uart_id  pthread_join_success result %d",
             "userial_uart_close");
    DAT_000470d0 = 0xffffffff;
    return;
  }
  bw_debug(stdout,"%s vnd_userial.thread_uart_id  pthread_join_failed result %d",
           "userial_uart_close",1);
  return;
}
