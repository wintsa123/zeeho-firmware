// 功能：shared_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x3a7938
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface>::TEMPNAMEPLACEHOLDERVALUE(std::shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface>
   const&) */

shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface> * __thiscall
std::shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface>::operator=
          (shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface> *this,shared_ptr *param_1)

{
  __shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface,(__gnu_cxx::_Lock_policy)2>::operator=
            ((__shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface,(__gnu_cxx::_Lock_policy)2>
              *)this,(__shared_ptr *)param_1);
  return this;
}
