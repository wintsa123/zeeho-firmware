// 功能：nanoseconds 到 milliseconds 的 duration_cast 本体：取纳秒计数除以 1,000,000 得到毫秒数。
// 名称：operator+=
// 地址：0x341816
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::chrono::duration<long long, std::ratio<1ll, 1000000000ll>
   >::TEMPNAMEPLACEHOLDERVALUE(std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> >
   const&) */

duration<long_long,std::ratio<1ll,1000000000ll>> * __thiscall
std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>::operator+=
          (duration<long_long,std::ratio<1ll,1000000000ll>> *this,duration *param_1)

{
  longlong lVar1;

  lVar1 = count((duration<long_long,std::ratio<1ll,1000000000ll>> *)param_1);
  *(longlong *)this = lVar1 + *(longlong *)this;
  return this;
}
