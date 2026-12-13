// 功能：功能未能确认；可见对 max 的调用。
// 名称：max
// 地址：0x332c5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> >::max() */

duration<long_long,std::ratio<1ll,1000000000ll>> * __thiscall
std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>::max
          (duration<long_long,std::ratio<1ll,1000000000ll>> *this)

{
  longlong local_10;

  local_10 = duration_values<long_long>::max();
  duration<long_long,void>(this,&local_10);
  return this;
}
