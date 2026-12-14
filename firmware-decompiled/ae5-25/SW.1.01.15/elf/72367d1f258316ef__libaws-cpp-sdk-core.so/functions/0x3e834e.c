// 功能：用传入的 aws_allocator（调用处为 ApiAllocator()）通过 aws_mem_acquire 分配 Aws::Crt::Io::DefaultHostResolver 对象内存并就地构造（构造实参 Aws::Crt::Io::EventLoopGroup&, int, int&），返回其指针；分配失败返回空指针。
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
