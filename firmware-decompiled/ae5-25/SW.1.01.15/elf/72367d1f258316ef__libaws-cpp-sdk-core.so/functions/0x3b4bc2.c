// 功能：把毫秒整数时长转换为整秒时长，底层调用整数除法转换实现。
// 名称：duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1ll>>,long_long,std::ratio<1ll,1000ll>>
// 地址：0x3b4bc2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::chrono::__is_duration<std::chrono::duration<long long, std::ratio<1ll, 1ll> >
   >::value, std::chrono::duration<long long, std::ratio<1ll, 1ll> > >::type
   std::chrono::duration_cast<std::chrono::duration<long long, std::ratio<1ll, 1ll> >, long long,
   std::ratio<1ll, 1000ll> >(std::chrono::duration<long long, std::ratio<1ll, 1000ll> > const&) */

chrono * __thiscall
std::chrono::
duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1ll>>,long_long,std::ratio<1ll,1000ll>>
          (chrono *this,duration *param_1)

{
  __duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1ll>>,std::ratio<1ll,1000ll>,long_long,true,false>
  ::__cast<long_long,std::ratio<1ll,1000ll>>
            ((__duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1ll>>,std::ratio<1ll,1000ll>,long_long,true,false>
              *)this,param_1);
  return this;
}
