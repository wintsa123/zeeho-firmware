// 功能：析构 TlsChannelHandler 对象。
// 名称：~TlsChannelHandler
// 地址：0x4009d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsChannelHandler::~TlsChannelHandler() */

TlsChannelHandler * __thiscall
Aws::Crt::Io::TlsChannelHandler::~TlsChannelHandler(TlsChannelHandler *this)

{
  ~TlsChannelHandler(this);
  operator_delete(this);
  return this;
}
