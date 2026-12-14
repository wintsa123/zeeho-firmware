// 功能：以 EventLoopGroup 和 DefaultHostResolver 为参数构造 ClientBootstrap 共享指针
// 名称：MakeShared<Aws::Crt::Io::ClientBootstrap,Aws::Crt::Io::EventLoopGroup&,Aws::Crt::Io::DefaultHostResolver&>
// 地址：0x317344
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Crt::Io::ClientBootstrap> Aws::MakeShared<Aws::Crt::Io::ClientBootstrap,
   Aws::Crt::Io::EventLoopGroup&, Aws::Crt::Io::DefaultHostResolver&>(char const*,
   Aws::Crt::Io::EventLoopGroup&, Aws::Crt::Io::DefaultHostResolver&) */

Aws * __thiscall
Aws::
MakeShared<Aws::Crt::Io::ClientBootstrap,Aws::Crt::Io::EventLoopGroup&,Aws::Crt::Io::DefaultHostResolver&>
          (Aws *this,char *param_1,EventLoopGroup *param_2,DefaultHostResolver *param_3)

{
  EventLoopGroup *pEVar1;
  allocator<Aws::Crt::Io::ClientBootstrap> aaStack_14 [8];

  std::allocator<Aws::Crt::Io::ClientBootstrap>::allocator(aaStack_14);
  pEVar1 = std::forward<Aws::Crt::Io::EventLoopGroup&>((type *)param_2);
  std::forward<Aws::Crt::Io::DefaultHostResolver&>((type *)param_3);
  std::
  allocate_shared<Aws::Crt::Io::ClientBootstrap,std::allocator<Aws::Crt::Io::ClientBootstrap>,Aws::Crt::Io::EventLoopGroup&,Aws::Crt::Io::DefaultHostResolver&>
            ((allocator *)this,(EventLoopGroup *)aaStack_14,(DefaultHostResolver *)pEVar1);
  std::allocator<Aws::Crt::Io::ClientBootstrap>::~allocator(aaStack_14);
  return this;
}
