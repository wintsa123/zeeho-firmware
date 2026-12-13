// 功能：构造 ChannelHandler 对象。
// 名称：ChannelHandler
// 地址：0x4017ca
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::ChannelHandler::ChannelHandler(aws_allocator*) */

ChannelHandler * __thiscall
Aws::Crt::Io::ChannelHandler::ChannelHandler(ChannelHandler *this,aws_allocator *param_1)

{
  *(undefined **)this = &DAT_0066079c;
  *(aws_allocator **)(this + 0x14) = param_1;
  std::shared_ptr<Aws::Crt::Io::ChannelHandler>::shared_ptr
            ((shared_ptr<Aws::Crt::Io::ChannelHandler> *)(this + 0x18));
  memset(this + 4,0,0x10);
  *(aws_allocator **)(this + 8) = param_1;
  *(ChannelHandler **)(this + 0x10) = this;
  *(undefined ***)(this + 4) = &s_vtable;
  return this;
}
