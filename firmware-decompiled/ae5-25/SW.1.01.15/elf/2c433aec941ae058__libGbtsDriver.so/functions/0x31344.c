// 功能：功能未能确认；可见对 driver_CsrQueueMsgTake、driver_CsrPmemFree 的调用。
// 名称：CsrAbcspTxMsgQueueClean
// 地址：0x31344
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

int CsrAbcspTxMsgQueueClean(void)

{
  int iVar1;
  int iVar2;

  pthread_mutex_lock((pthread_mutex_t *)abcsp_queue_mutex);
  iVar2 = 0;
  while (CsrAbcspQStart != 0) {
    iVar1 = driver_CsrQueueMsgTake(&CsrAbcspQStart);
    driver_CsrPmemFree(*(undefined4 *)(iVar1 + 4));
    driver_CsrPmemFree(iVar1);
    iVar2 = iVar2 + 1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)abcsp_queue_mutex);
  return iVar2;
}
