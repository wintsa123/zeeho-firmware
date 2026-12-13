// 功能：构造 ClientBootstrap 对象。
// 名称：ClientBootstrap
// 地址：0x3fb024
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::ClientBootstrap::ClientBootstrap(aws_allocator*) */

ClientBootstrap * __thiscall
Aws::Crt::Io::ClientBootstrap::ClientBootstrap(ClientBootstrap *this,aws_allocator *param_1)

{
  EventLoopGroup *pEVar1;
  HostResolver *pHVar2;

  pEVar1 = (EventLoopGroup *)ApiHandle::GetOrCreateStaticDefaultEventLoopGroup();
  pHVar2 = (HostResolver *)ApiHandle::GetOrCreateStaticDefaultHostResolver();
  ClientBootstrap(this,pEVar1,pHVar2,param_1);
  return this;
}
