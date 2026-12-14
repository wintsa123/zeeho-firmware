// 功能：实现 duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1ll>>,long_long,std::ratio<1ll,10000…：处理相关业务逻辑；调用 std::ratio<1ll, 1ll> >, long long, std::ratio<1ll, 1000000000ll> >、std::ratio<1ll,1ll>>,long_long,std::ratio<1ll,1000000000ll>>、__cast<long_lon…
// 名称：duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1ll>>,long_long,std::ratio<1ll,1000000000ll>>
// 地址：0x1d8a6c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::chrono::__is_duration<std::chrono::duration<long long, std::ratio<1ll, 1ll> >
   >::value, std::chrono::duration<long long, std::ratio<1ll, 1ll> > >::type
   std::chrono::duration_cast<std::chrono::duration<long long, std::ratio<1ll, 1ll> >, long long,
   std::ratio<1ll, 1000000000ll> >(std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> >
   const&) */

chrono * __thiscall
std::chrono::
duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1ll>>,long_long,std::ratio<1ll,1000000000ll>>
          (chrono *this,duration *param_1)

{
  __duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1ll>>,std::ratio<1ll,1000000000ll>,long_long,true,false>
  ::__cast<long_long,std::ratio<1ll,1000000000ll>>
            ((__duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1ll>>,std::ratio<1ll,1000000000ll>,long_long,true,false>
              *)this,param_1);
  return this;
}
