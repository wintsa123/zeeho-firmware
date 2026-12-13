// 功能：功能未能确认；可见对 aws_mem_acquire、ApiAllocator 的调用。
// 名称：New<Aws::Crt::Io::DefaultHostResolver,Aws::Crt::Io::EventLoopGroup&,int,int&>
// 地址：0x3e834e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::DefaultHostResolver* Aws::Crt::New<Aws::Crt::Io::DefaultHostResolver,
   Aws::Crt::Io::EventLoopGroup&, int, int&>(aws_allocator*, Aws::Crt::Io::EventLoopGroup&, int&&,
   int&) */

DefaultHostResolver *
Aws::Crt::New<Aws::Crt::Io::DefaultHostResolver,Aws::Crt::Io::EventLoopGroup&,int,int&>
          (aws_allocator *param_1,EventLoopGroup *param_2,int *param_3,int *param_4)

{
  void *pvVar1;
  EventLoopGroup *pEVar2;
  uint *puVar3;
  aws_allocator *paVar4;
  uint uVar5;
  uint uVar6;
  DefaultHostResolver *this;

  pvVar1 = (void *)aws_mem_acquire(param_1,0x28);
  if (pvVar1 == (void *)0x0) {
    this = (DefaultHostResolver *)0x0;
  }
  else {
    pEVar2 = std::forward<Aws::Crt::Io::EventLoopGroup&>((type *)param_2);
    puVar3 = (uint *)std::forward<int>((type *)param_3);
    uVar5 = *puVar3;
    puVar3 = (uint *)std::forward<int&>((type *)param_4);
    uVar6 = *puVar3;
    paVar4 = (aws_allocator *)ApiAllocator();
    this = operator_new(0x28,pvVar1);
    Io::DefaultHostResolver::DefaultHostResolver(this,pEVar2,uVar5,uVar6,paVar4);
  }
  return this;
}
