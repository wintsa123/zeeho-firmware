// 功能：功能未能确认；可见对 aws_mem_acquire、ApiAllocator 的调用。
// 名称：New<Aws::Crt::Io::ClientBootstrap,Aws::Crt::Io::EventLoopGroup&,Aws::Crt::Io::HostResolver&>
// 地址：0x3e829c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::ClientBootstrap* Aws::Crt::New<Aws::Crt::Io::ClientBootstrap,
   Aws::Crt::Io::EventLoopGroup&, Aws::Crt::Io::HostResolver&>(aws_allocator*,
   Aws::Crt::Io::EventLoopGroup&, Aws::Crt::Io::HostResolver&) */

ClientBootstrap *
Aws::Crt::
New<Aws::Crt::Io::ClientBootstrap,Aws::Crt::Io::EventLoopGroup&,Aws::Crt::Io::HostResolver&>
          (aws_allocator *param_1,EventLoopGroup *param_2,HostResolver *param_3)

{
  void *pvVar1;
  EventLoopGroup *pEVar2;
  HostResolver *pHVar3;
  aws_allocator *paVar4;
  ClientBootstrap *this;

  pvVar1 = (void *)aws_mem_acquire(param_1,0x18);
  if (pvVar1 == (void *)0x0) {
    this = (ClientBootstrap *)0x0;
  }
  else {
    pEVar2 = std::forward<Aws::Crt::Io::EventLoopGroup&>((type *)param_2);
    pHVar3 = std::forward<Aws::Crt::Io::HostResolver&>((type *)param_3);
    paVar4 = (aws_allocator *)ApiAllocator();
    this = operator_new(0x18,pvVar1);
    Io::ClientBootstrap::ClientBootstrap(this,pEVar2,pHVar3,paVar4);
  }
  return this;
}
