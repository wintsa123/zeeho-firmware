// 功能：功能未能确认。
// 名称：duration_cast<std::chrono::duration<double,std::ratio<1ll,1ll>>,long_long,std::ratio<1ll,1000000000ll>>
// 地址：0x3418aa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::chrono::__is_duration<std::chrono::duration<double, std::ratio<1ll, 1ll> >
   >::value, std::chrono::duration<double, std::ratio<1ll, 1ll> > >::type
   std::chrono::duration_cast<std::chrono::duration<double, std::ratio<1ll, 1ll> >, long long,
   std::ratio<1ll, 1000000000ll> >(std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> >
   const&) */

undefined4
std::chrono::
duration_cast<std::chrono::duration<double,std::ratio<1ll,1ll>>,long_long,std::ratio<1ll,1000000000ll>>
          (duration *param_1)

{
  undefined4 uVar1;

  uVar1 = __duration_cast_impl<std::chrono::duration<double,std::ratio<1ll,1ll>>,std::ratio<1ll,1000000000ll>,double,true,false>
          ::__cast<long_long,std::ratio<1ll,1000000000ll>>(param_1);
  return uVar1;
}
