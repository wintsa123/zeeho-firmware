// 功能：完成 TLS 协商：取 ChannelHandler slot，调用 TLS 处理器回调函数完成握手并传递结果码。
// 名称：CompleteTlsNegotiation
// 地址：0x4009ee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsChannelHandler::CompleteTlsNegotiation(int) */

void __thiscall
Aws::Crt::Io::TlsChannelHandler::CompleteTlsNegotiation(TlsChannelHandler *this,int param_1)

{
  undefined4 uVar1;
  code *pcVar2;

  pcVar2 = *(code **)(this + 0x20);
  uVar1 = ChannelHandler::GetSlot((ChannelHandler *)this);
  (*pcVar2)(this + 4,uVar1,param_1,*(undefined4 *)(this + 0x24));
  return;
}
