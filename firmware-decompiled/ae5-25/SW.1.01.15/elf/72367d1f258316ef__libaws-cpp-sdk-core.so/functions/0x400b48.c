// 功能：析构 ChannelHandler 对象。
// 名称：~ChannelHandler
// 地址：0x400b48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::ChannelHandler::~ChannelHandler() */

ChannelHandler * __thiscall Aws::Crt::Io::ChannelHandler::~ChannelHandler(ChannelHandler *this)

{
  *(undefined **)this = &DAT_0066079c;
  std::shared_ptr<Aws::Crt::Io::ChannelHandler>::~shared_ptr
            ((shared_ptr<Aws::Crt::Io::ChannelHandler> *)(this + 0x18));
  return this;
}
