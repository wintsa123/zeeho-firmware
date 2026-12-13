// 功能：构造 ClientTlsChannelHandler 对象。
// 名称：ClientTlsChannelHandler
// 地址：0x400a1c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::ClientTlsChannelHandler::ClientTlsChannelHandler(aws_channel_slot*,
   aws_tls_connection_options const&, aws_allocator*) */

ClientTlsChannelHandler * __thiscall
Aws::Crt::Io::ClientTlsChannelHandler::ClientTlsChannelHandler
          (ClientTlsChannelHandler *this,aws_channel_slot *param_1,
          aws_tls_connection_options *param_2,aws_allocator *param_3)

{
  TlsChannelHandler::TlsChannelHandler((TlsChannelHandler *)this,param_1,param_2,param_3);
  *(undefined **)this = &DAT_00660764;
  return this;
}
