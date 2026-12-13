// 功能：析构 DefaultHostResolver 对象。
// 名称：~DefaultHostResolver
// 地址：0x3fe200
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::DefaultHostResolver::~DefaultHostResolver() */

DefaultHostResolver * __thiscall
Aws::Crt::Io::DefaultHostResolver::~DefaultHostResolver(DefaultHostResolver *this)

{
  *(undefined ***)this = &PTR__DefaultHostResolver_00660618;
  aws_host_resolver_release(*(undefined4 *)(this + 4));
  this[0x24] = (DefaultHostResolver)0x0;
  HostResolver::~HostResolver((HostResolver *)this);
  return this;
}
