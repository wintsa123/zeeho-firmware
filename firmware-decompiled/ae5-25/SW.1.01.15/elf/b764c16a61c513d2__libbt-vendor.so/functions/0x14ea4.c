// 功能：通过过程链接表转发对 udpsocket_send 的调用。
// 名称：udpsocket_send
// 地址：0x14ea4
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void udpsocket_send(void)

{
  udpsocket_send();
  return;
}
