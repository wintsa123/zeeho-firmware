// 功能：实现 max：处理相关业务逻辑；调用 duration<long_long,void>，返回处理结果。
// 名称：max
// 地址：0x2d764c
// 组件：libaws-cpp-sdk-s3.so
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
