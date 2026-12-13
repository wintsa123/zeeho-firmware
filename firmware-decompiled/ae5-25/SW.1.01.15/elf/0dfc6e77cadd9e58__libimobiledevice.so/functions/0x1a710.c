// 功能：将调用转交给 service_receive_with_timeout，不传入参数。
// 名称：service_receive
// 地址：0x1a710
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void service_receive(void)

{
  service_receive_with_timeout();
  return;
}
