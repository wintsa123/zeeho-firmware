// 功能：通过过程链接表转发对 rfcomm_send 的调用。
// 名称：rfcomm_send
// 地址：0x2f8ec
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void rfcomm_send(void)

{
  rfcomm_send();
  return;
}
