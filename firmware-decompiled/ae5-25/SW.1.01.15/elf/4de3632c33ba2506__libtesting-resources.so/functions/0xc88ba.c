// 功能：把秒级 duration 的 count 乘以 1000000000，转成纳秒 duration。
// 名称：__cast<long_long,std::ratio<1ll,1ll>>
// 地址：0xc88ba
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> >
   std::chrono::__duration_cast_impl<std::chrono::duration<long long, std::ratio<1ll, 1000000000ll>
   >, std::ratio<1000000000ll, 1ll>, long long, false, true>::__cast<long long, std::ratio<1ll, 1ll>
   >(std::chrono::duration<long long, std::ratio<1ll, 1ll> > const&) */

__duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,std::ratio<1000000000ll,1ll>,long_long,false,true>
* __thiscall
std::chrono::
__duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,std::ratio<1000000000ll,1ll>,long_long,false,true>
::__cast<long_long,std::ratio<1ll,1ll>>
          (__duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,std::ratio<1000000000ll,1ll>,long_long,false,true>
           *this,duration *param_1)

{
  longlong local_10;

  local_10 = duration<long_long,std::ratio<1ll,1ll>>::count
                       ((duration<long_long,std::ratio<1ll,1ll>> *)param_1);
  local_10 = local_10 * 1000000000;
  duration<long_long,std::ratio<1ll,1000000000ll>>::duration<long_long,void>
            ((duration<long_long,std::ratio<1ll,1000000000ll>> *)this,&local_10);
  return this;
}
