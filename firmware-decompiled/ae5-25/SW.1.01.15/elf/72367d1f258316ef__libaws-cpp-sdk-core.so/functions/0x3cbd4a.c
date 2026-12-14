// 功能：把 duration<long long, ratio<1,1>> 的整数秒计数值转换为 duration<double, ratio<1,1>>（double 秒）。
// 名称：__cast<long_long,std::ratio<1ll,1ll>>
// 地址：0x3cbd4a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::chrono::duration<double, std::ratio<1ll, 1ll> >
   std::chrono::__duration_cast_impl<std::chrono::duration<double, std::ratio<1ll, 1ll> >,
   std::ratio<1ll, 1ll>, double, true, true>::__cast<long long, std::ratio<1ll, 1ll>
   >(std::chrono::duration<long long, std::ratio<1ll, 1ll> > const&) */

undefined4
std::chrono::
__duration_cast_impl<std::chrono::duration<double,std::ratio<1ll,1ll>>,std::ratio<1ll,1ll>,double,true,true>
::__cast<long_long,std::ratio<1ll,1ll>>(duration *param_1)

{
  undefined8 uVar1;
  undefined4 local_18 [2];
  double local_10;

  uVar1 = duration<long_long,std::ratio<1ll,1ll>>::count
                    ((duration<long_long,std::ratio<1ll,1ll>> *)param_1);
  local_10 = (double)__aeabi_l2d((int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  duration<double,std::ratio<1ll,1ll>>::duration<double,void>
            ((duration<double,std::ratio<1ll,1ll>> *)local_18,&local_10);
  return local_18[0];
}
