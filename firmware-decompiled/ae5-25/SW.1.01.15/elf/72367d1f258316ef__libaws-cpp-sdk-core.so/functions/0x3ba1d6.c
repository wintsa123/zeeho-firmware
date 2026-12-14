// 功能：把整秒整数时长乘以 1000 转换为毫秒级整数时长。
// 名称：duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,long_long,std::ratio<1ll,1ll>>
// 地址：0x3ba1d6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::chrono::__is_duration<std::chrono::duration<long long, std::ratio<1ll,
   1000ll> > >::value, std::chrono::duration<long long, std::ratio<1ll, 1000ll> > >::type
   std::chrono::duration_cast<std::chrono::duration<long long, std::ratio<1ll, 1000ll> >, long long,
   std::ratio<1ll, 1ll> >(std::chrono::duration<long long, std::ratio<1ll, 1ll> > const&) */

chrono * __thiscall
std::chrono::
duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,long_long,std::ratio<1ll,1ll>>
          (chrono *this,duration *param_1)

{
  __duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,std::ratio<1000ll,1ll>,long_long,false,true>
  ::__cast<long_long,std::ratio<1ll,1ll>>
            ((__duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,std::ratio<1000ll,1ll>,long_long,false,true>
              *)this,param_1);
  return this;
}
