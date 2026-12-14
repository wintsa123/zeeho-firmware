// 功能：用 std::allocate_shared 为 Aws::Crt::Io::ClientBootstrap 一次性分配控制块与对象并构造返回 shared_ptr
// 名称：allocate_shared<Aws::Crt::Io::ClientBootstrap,std::allocator<Aws::Crt::Io::ClientBootstrap>,Aws::Crt::Io::EventLoopGroup&,Aws::Crt::Io::DefaultHostResolver&>
// 地址：0x31786a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Crt::Io::ClientBootstrap>
   std::allocate_shared<Aws::Crt::Io::ClientBootstrap,
   std::allocator<Aws::Crt::Io::ClientBootstrap>, Aws::Crt::Io::EventLoopGroup&,
   Aws::Crt::Io::DefaultHostResolver&>(std::allocator<Aws::Crt::Io::ClientBootstrap> const&,
   Aws::Crt::Io::EventLoopGroup&, Aws::Crt::Io::DefaultHostResolver&) */

allocator *
std::
allocate_shared<Aws::Crt::Io::ClientBootstrap,std::allocator<Aws::Crt::Io::ClientBootstrap>,Aws::Crt::Io::EventLoopGroup&,Aws::Crt::Io::DefaultHostResolver&>
          (allocator *param_1,EventLoopGroup *param_2,DefaultHostResolver *param_3)

{
  EventLoopGroup *pEVar1;
  DefaultHostResolver *pDVar2;
  type *in_r3;

  pEVar1 = forward<Aws::Crt::Io::EventLoopGroup&>((type *)param_3);
  pDVar2 = forward<Aws::Crt::Io::DefaultHostResolver&>(in_r3);
  shared_ptr<Aws::Crt::Io::ClientBootstrap>::
  shared_ptr<std::allocator<Aws::Crt::Io::ClientBootstrap>,Aws::Crt::Io::EventLoopGroup&,Aws::Crt::Io::DefaultHostResolver&>
            ((shared_ptr<Aws::Crt::Io::ClientBootstrap> *)param_1,param_2,pEVar1,pDVar2);
  return param_1;
}
