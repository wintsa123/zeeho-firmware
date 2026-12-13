// 功能：析构 EventLoopGroup 对象。
// 名称：~EventLoopGroup
// 地址：0x3fdb78
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::EventLoopGroup::~EventLoopGroup() */

EventLoopGroup * __thiscall Aws::Crt::Io::EventLoopGroup::~EventLoopGroup(EventLoopGroup *this)

{
  aws_event_loop_group_release(*(undefined4 *)this);
  return this;
}
