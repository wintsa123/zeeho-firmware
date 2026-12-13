// 功能：将调用转交给 socket_receive_timeout，不传入参数。
// 名称：socket_peek
// 地址：0x17f54
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void socket_peek(void)

{
  socket_receive_timeout();
  return;
}
