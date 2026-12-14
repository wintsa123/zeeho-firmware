// 功能：内嵌驱动 0x21344 CsrAbcspTxMsgQueueClean，锁定 ABCSP 发送队列，逐项取出并释放载荷与节点，解锁后返回清理条数。
// 名称：FUN_00342862
// 地址：0x342862
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x31344。
int FUN_00342862(void)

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
