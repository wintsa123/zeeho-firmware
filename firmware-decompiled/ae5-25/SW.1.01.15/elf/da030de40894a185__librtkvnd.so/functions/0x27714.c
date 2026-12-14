// 功能：实现 Heartbeat_cleanup：清理、释放相关资源或注销对象；调用 pthread_mutex_lock、poll_enable、poll_cleanup、pthread_mutex_unlock，操作全局量 DAT_00049334、DAT_00049350，根据条件分支处理。
// 名称：Heartbeat_cleanup
// 地址：0x27714
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void Heartbeat_cleanup(void)

{
  if (DAT_00049334 == '\0') {
    return;
  }
  DAT_00049334 = 0;
  DAT_00049350 = 0;
  DAT_00041cf4 = 1;
  DAT_00049354 = 1;
  heartbeatCmdCount = 0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00049338);
  poll_enable(0);
  poll_cleanup();
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00049338);
  return;
}
