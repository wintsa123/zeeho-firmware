// 功能：构造 DateTime 对象。
// 名称：DateTime
// 地址：0x340432
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DateTime::DateTime(double) */

DateTime * __thiscall Aws::Utils::DateTime::DateTime(DateTime *this,double param_1)

{
  double local_38;
  DateTime *local_2c;
  duration<double,std::ratio<1ll,1ll>> adStack_28 [8];
  undefined4 local_20;
  undefined4 uStack_1c;
  duration<long_long,std::ratio<1ll,1000000000ll>> adStack_18 [8];
  chrono acStack_10 [8];

  local_38 = param_1;
  local_2c = this;
  std::chrono::
  time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
  ::time_point((time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
                *)this);
  local_2c[8] = (DateTime)0x1;
  std::chrono::duration<double,std::ratio<1ll,1ll>>::duration<double,void>(adStack_28,&local_38);
  std::chrono::
  duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,double,std::ratio<1ll,1ll>>
            (acStack_10,adStack_28);
  std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>::
  duration<long_long,std::ratio<1ll,1000ll>,void>(adStack_18,acStack_10);
  std::chrono::
  time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
  ::time_point((time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
                *)&local_20,adStack_18);
  *(undefined4 *)local_2c = local_20;
  *(undefined4 *)(local_2c + 4) = uStack_1c;
  return local_2c;
}
