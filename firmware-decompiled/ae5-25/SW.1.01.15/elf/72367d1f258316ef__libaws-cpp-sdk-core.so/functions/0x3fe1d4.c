// 功能：构造 DefaultHostResolver 对象。
// 名称：DefaultHostResolver
// 地址：0x3fe1d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::DefaultHostResolver::DefaultHostResolver(unsigned int, unsigned int,
   aws_allocator*) */

DefaultHostResolver * __thiscall
Aws::Crt::Io::DefaultHostResolver::DefaultHostResolver
          (DefaultHostResolver *this,uint param_1,uint param_2,aws_allocator *param_3)

{
  EventLoopGroup *pEVar1;

  pEVar1 = (EventLoopGroup *)ApiHandle::GetOrCreateStaticDefaultEventLoopGroup();
  DefaultHostResolver(this,pEVar1,param_1,param_2,param_3);
  return this;
}
