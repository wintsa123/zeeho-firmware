// 功能：实现 __wait_until_impl<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>：执行同步、等待或加解锁操作；调用 std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> > >、std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>、std::ratio<1ll,1000000000l…
// 名称：__wait_until_impl<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
// 地址：0x1d9074
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::cv_status std::condition_variable::__wait_until_impl<std::chrono::duration<long long,
   std::ratio<1ll, 1000000000ll> > >(std::unique_lock<std::mutex>&,
   std::chrono::time_point<std::chrono::_V2::system_clock, std::chrono::duration<long long,
   std::ratio<1ll, 1000000000ll> > > const&) */

bool __thiscall
std::condition_variable::
__wait_until_impl<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
          (condition_variable *this,unique_lock *param_1,time_point_conflict *param_2)

{
  bool bVar1;
  mutex *this_00;
  undefined4 uVar2;
  undefined4 local_40;
  undefined4 local_3c;
  chrono acStack_38 [8];
  time_point_conflict atStack_30 [8];
  time_point_conflict atStack_28 [8];
  duration<long_long,std::ratio<1ll,1ll>> adStack_20 [8];
  time_point_conflict atStack_18 [12];

  chrono::
  time_point_cast<std::chrono::duration<long_long,std::ratio<1ll,1ll>>,std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
            (atStack_30);
  chrono::operator-(atStack_28,param_2);
  chrono::
  duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,long_long,std::ratio<1ll,1000000000ll>>
            (acStack_38,(duration *)atStack_28);
  chrono::
  time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1ll>>>::
  time_since_epoch();
  local_40 = chrono::duration<long_long,std::ratio<1ll,1ll>>::count(adStack_20);
  local_3c = chrono::duration<long_long,std::ratio<1ll,1000000000ll>>::count
                       ((duration<long_long,std::ratio<1ll,1000000000ll>> *)acStack_38);
  this_00 = (mutex *)unique_lock<std::mutex>::mutex((unique_lock<std::mutex> *)param_1);
  uVar2 = mutex::native_handle(this_00);
  FUN_001d8984(this,uVar2,&local_40);
  std::chrono::_V2::system_clock::now();
  bVar1 = chrono::operator<(atStack_18,param_2);
  return !bVar1;
}
