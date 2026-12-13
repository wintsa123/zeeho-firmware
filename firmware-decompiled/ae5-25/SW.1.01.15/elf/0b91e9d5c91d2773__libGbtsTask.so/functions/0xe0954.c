// 功能：通过过程链接表转发对 msbc_queue_deinit 的调用。
// 名称：msbc_queue_deinit
// 地址：0xe0954
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void msbc_queue_deinit(void)

{
  msbc_queue_deinit();
  return;
}
