// 功能：构造 DefaultHostResolver 对象。
// 名称：DefaultHostResolver
// 地址：0x3fe122
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::DefaultHostResolver::DefaultHostResolver(Aws::Crt::Io::EventLoopGroup&, unsigned
   int, unsigned int, aws_allocator*) */

DefaultHostResolver * __thiscall
Aws::Crt::Io::DefaultHostResolver::DefaultHostResolver
          (DefaultHostResolver *this,EventLoopGroup *param_1,uint param_2,uint param_3,
          aws_allocator *param_4)

{
  undefined4 uVar1;
  uint local_20;
  undefined4 local_1c;

  HostResolver::HostResolver((HostResolver *)this);
  *(undefined ***)this = &PTR__DefaultHostResolver_00660618;
  *(undefined4 *)(this + 4) = 0;
  *(aws_allocator **)(this + 0x20) = param_4;
  this[0x24] = (DefaultHostResolver)0x0;
  memset(this + 8,0,0x18);
  memset(&local_20,0,0x10);
  local_20 = param_2;
  local_1c = EventLoopGroup::GetUnderlyingHandle(param_1);
  uVar1 = aws_host_resolver_new_default(param_4,&local_20);
  *(undefined4 *)(this + 4) = uVar1;
  if (*(int *)(this + 4) != 0) {
    this[0x24] = (DefaultHostResolver)0x1;
  }
  *(code **)(this + 8) = aws_default_dns_resolve;
  *(undefined4 *)(this + 0x10) = 0;
  *(uint *)(this + 0xc) = param_3;
  return this;
}
