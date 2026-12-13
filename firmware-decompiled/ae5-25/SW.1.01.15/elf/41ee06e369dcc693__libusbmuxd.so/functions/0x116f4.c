// 功能：通过过程链接表转发对 socket_send 的调用。
// 名称：socket_send
// 地址：0x116f4
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

void socket_send(void)

{
  socket_send();
  return;
}
