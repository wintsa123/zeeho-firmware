// 功能：通过过程链接表转发对 std::__shared_ptr::swap 的调用。
// 名称：swap
// 地址：0x30fed0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface,(__gnu_cxx::_Lock_policy)2>::swap
          (__shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface,(__gnu_cxx::_Lock_policy)2>
           *this,__shared_ptr *param_1)

{
  swap(this,param_1);
  return;
}
