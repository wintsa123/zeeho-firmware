// 功能：析构 DefaultHostResolveArgs 对象。
// 名称：~DefaultHostResolveArgs
// 地址：0x3fe61e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::DefaultHostResolveArgs::~DefaultHostResolveArgs() */

DefaultHostResolveArgs * __thiscall
Aws::Crt::Io::DefaultHostResolveArgs::~DefaultHostResolveArgs(DefaultHostResolveArgs *this)

{
  std::
  function<void(Aws::Crt::Io::HostResolver&,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>const&,int)>
  ::~function((function<void(Aws::Crt::Io::HostResolver&,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>const&,int)>
               *)(this + 8));
  return this;
}
