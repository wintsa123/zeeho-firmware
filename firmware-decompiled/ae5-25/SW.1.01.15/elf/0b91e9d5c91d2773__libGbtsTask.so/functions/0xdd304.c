// 功能：通过过程链接表转发对 CH_EmptyAbortQueue 的调用。
// 名称：CH_EmptyAbortQueue
// 地址：0xdd304
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CH_EmptyAbortQueue(void)

{
  CH_EmptyAbortQueue();
  return;
}
