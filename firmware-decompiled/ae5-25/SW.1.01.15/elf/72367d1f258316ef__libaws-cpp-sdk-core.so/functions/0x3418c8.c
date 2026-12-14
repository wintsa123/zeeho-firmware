// 功能：Aws::FileSystem::Join(const string&, const string&)：以 '/' 为分隔符调用三参数 Join 重载拼接两段路径并返回。
// 名称：__cast<long_long,std::ratio<1ll,1000000000ll>>
// 地址：0x3418c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::chrono::duration<double, std::ratio<1ll, 1ll> >
   std::chrono::__duration_cast_impl<std::chrono::duration<double, std::ratio<1ll, 1ll> >,
   std::ratio<1ll, 1000000000ll>, double, true, false>::__cast<long long, std::ratio<1ll,
   1000000000ll> >(std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> > const&) */

undefined4
std::chrono::
__duration_cast_impl<std::chrono::duration<double,std::ratio<1ll,1ll>>,std::ratio<1ll,1000000000ll>,double,true,false>
::__cast<long_long,std::ratio<1ll,1000000000ll>>(duration *param_1)

{
  undefined8 uVar1;
  undefined4 local_18 [2];
  double local_10;

  uVar1 = duration<long_long,std::ratio<1ll,1000000000ll>>::count
                    ((duration<long_long,std::ratio<1ll,1000000000ll>> *)param_1);
  local_10 = (double)__aeabi_l2d((int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  local_10 = local_10 / 1000000000.0;
  duration<double,std::ratio<1ll,1ll>>::duration<double,void>
            ((duration<double,std::ratio<1ll,1ll>> *)local_18,&local_10);
  return local_18[0];
}
