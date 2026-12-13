// 功能：功能未能确认；可见对 aws_mem_acquire、ApiAllocator 的调用。
// 名称：New<Aws::Crt::Io::EventLoopGroup,unsigned_short>
// 地址：0x3e82fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::EventLoopGroup* Aws::Crt::New<Aws::Crt::Io::EventLoopGroup, unsigned
   short>(aws_allocator*, unsigned short&&) */

EventLoopGroup *
Aws::Crt::New<Aws::Crt::Io::EventLoopGroup,unsigned_short>(aws_allocator *param_1,ushort *param_2)

{
  ushort uVar1;
  void *pvVar2;
  ushort *puVar3;
  aws_allocator *paVar4;
  EventLoopGroup *this;

  pvVar2 = (void *)aws_mem_acquire(param_1,8);
  if (pvVar2 == (void *)0x0) {
    this = (EventLoopGroup *)0x0;
  }
  else {
    puVar3 = std::forward<unsigned_short>((type *)param_2);
    uVar1 = *puVar3;
    paVar4 = (aws_allocator *)ApiAllocator();
    this = operator_new(8,pvVar2);
    Io::EventLoopGroup::EventLoopGroup(this,uVar1,paVar4);
  }
  return this;
}
