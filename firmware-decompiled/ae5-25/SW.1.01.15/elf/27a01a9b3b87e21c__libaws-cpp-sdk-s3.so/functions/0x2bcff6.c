// 功能：实现 __cast<long_long,std::ratio<60ll,1ll>>：处理相关业务逻辑；调用 __cast<long long, std::ratio<60ll, 1ll> >、count、std::ratio<1ll,1000000000ll>>::duration<long_long,void>。
// 名称：__cast<long_long,std::ratio<60ll,1ll>>
// 地址：0x2bcff6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> >
   std::chrono::__duration_cast_impl<std::chrono::duration<long long, std::ratio<1ll, 1000000000ll>
   >, std::ratio<60000000000ll, 1ll>, long long, false, true>::__cast<long long, std::ratio<60ll,
   1ll> >(std::chrono::duration<long long, std::ratio<60ll, 1ll> > const&) */

__duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,std::ratio<60000000000ll,1ll>,long_long,false,true>
* __thiscall
std::chrono::
__duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,std::ratio<60000000000ll,1ll>,long_long,false,true>
::__cast<long_long,std::ratio<60ll,1ll>>
          (__duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,std::ratio<60000000000ll,1ll>,long_long,false,true>
           *this,duration *param_1)

{
  longlong local_10;

  local_10 = duration<long_long,std::ratio<60ll,1ll>>::count
                       ((duration<long_long,std::ratio<60ll,1ll>> *)param_1);
  local_10 = local_10 * 60000000000;
  duration<long_long,std::ratio<1ll,1000000000ll>>::duration<long_long,void>
            ((duration<long_long,std::ratio<1ll,1000000000ll>> *)this,&local_10);
  return this;
}
