// 功能：通过过程链接表转发对 rfc_channel_destroy 的调用。
// 名称：rfc_channel_destroy
// 地址：0xe140c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_channel_destroy(void)

{
  rfc_channel_destroy();
  return;
}
