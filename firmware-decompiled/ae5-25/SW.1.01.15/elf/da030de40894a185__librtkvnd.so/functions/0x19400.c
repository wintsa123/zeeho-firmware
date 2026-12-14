// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 close、bw_debug、s、pthread_join，使用字符串 "%s (fd:%d) FAILED result:%d"，并访问全局量 DAT_00046f70，根据条件分支处理。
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
