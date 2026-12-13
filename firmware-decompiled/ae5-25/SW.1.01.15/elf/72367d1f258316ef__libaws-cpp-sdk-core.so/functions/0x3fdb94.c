// 功能：构造 EventLoopGroup 对象。
// 名称：EventLoopGroup
// 地址：0x3fdb94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::EventLoopGroup::EventLoopGroup(Aws::Crt::Io::EventLoopGroup&&) */

EventLoopGroup * __thiscall
Aws::Crt::Io::EventLoopGroup::EventLoopGroup(EventLoopGroup *this,EventLoopGroup *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = 3;
  *(undefined4 *)param_1 = 0;
  return this;
}
