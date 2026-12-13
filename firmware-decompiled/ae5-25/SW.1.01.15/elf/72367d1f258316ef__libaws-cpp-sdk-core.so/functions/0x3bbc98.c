// 功能：功能未能确认；可见对 count、__aeabi_d2lz 的调用。
// 名称：__cast<double,std::ratio<1ll,1ll>>
// 地址：0x3bbc98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> >
   std::chrono::__duration_cast_impl<std::chrono::duration<long long, std::ratio<1ll, 1000000000ll>
   >, std::ratio<1000000000ll, 1ll>, double, false, true>::__cast<double, std::ratio<1ll, 1ll>
   >(std::chrono::duration<double, std::ratio<1ll, 1ll> > const&) */

__duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,std::ratio<1000000000ll,1ll>,double,false,true>
* __thiscall
std::chrono::
__duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,std::ratio<1000000000ll,1ll>,double,false,true>
::__cast<double,std::ratio<1ll,1ll>>
          (__duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,std::ratio<1000000000ll,1ll>,double,false,true>
           *this,duration *param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  double dVar2;
  longlong local_10;

  uVar1 = duration<double,std::ratio<1ll,1ll>>::count
                    ((duration<double,std::ratio<1ll,1ll>> *)param_1);
  dVar2 = (double)CONCAT44(extraout_s1,uVar1) * 1000000000.0;
  local_10 = __aeabi_d2lz(SUB84(dVar2,0),(int)((ulonglong)dVar2 >> 0x20));
  duration<long_long,std::ratio<1ll,1000000000ll>>::duration<long_long,void>
            ((duration<long_long,std::ratio<1ll,1000000000ll>> *)this,&local_10);
  return this;
}
