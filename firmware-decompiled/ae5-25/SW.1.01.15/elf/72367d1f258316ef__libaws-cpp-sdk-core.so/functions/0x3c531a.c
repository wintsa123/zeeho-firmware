// 功能：__shared_ptr：交换对象内容。
// 名称：swap
// 地址：0x3c531a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface,
   (__gnu_cxx::_Lock_policy)2>::swap(std::__shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface,
   (__gnu_cxx::_Lock_policy)2>&) */

void __thiscall
std::__shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface,(__gnu_cxx::_Lock_policy)2>::swap
          (__shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface,(__gnu_cxx::_Lock_policy)2>
           *this,__shared_ptr *param_1)

{
  swap<Aws::Utils::RateLimits::RateLimiterInterface*>
            ((RateLimiterInterface **)this,(RateLimiterInterface **)param_1);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::_M_swap
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),
             (__shared_count *)(param_1 + 4));
  return;
}
