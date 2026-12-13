// 功能：通过过程链接表转发对 msbc_queue_enqueue 的调用。
// 名称：msbc_queue_enqueue
// 地址：0xdf964
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void msbc_queue_enqueue(void)

{
  msbc_queue_enqueue();
  return;
}
