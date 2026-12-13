// 功能：通过过程链接表转发对 MessageSendLater 的调用。
// 名称：MessageSendLater
// 地址：0x2e5c4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void MessageSendLater(void)

{
  MessageSendLater();
  return;
}
