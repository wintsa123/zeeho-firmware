// 功能：实现 wait_until<std::chrono::_V2::steady_clock,std::chrono::duration<long_long,std::ratio<1ll,10000000…：执行同步、等待或加解锁操作；调用 std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> > >、std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>、std::chr…
// 名称：wait_until<std::chrono::_V2::steady_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
// 地址：0x1d8ef4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::cv_status std::condition_variable::wait_until<std::chrono::_V2::steady_clock,
   std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> > >(std::unique_lock<std::mutex>&,
   std::chrono::time_point<std::chrono::_V2::steady_clock, std::chrono::duration<long long,
   std::ratio<1ll, 1000000000ll> > > const&) */

undefined4 __thiscall
std::condition_variable::
wait_until<std::chrono::_V2::steady_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
          (condition_variable *this,unique_lock *param_1,time_point_conflict *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  chrono acStack_30 [8];
  time_point_conflict atStack_28 [8];
  time_point_conflict atStack_20 [16];
  time_point_conflict atStack_10 [8];

  std::chrono::_V2::steady_clock::now();
  std::chrono::_V2::system_clock::now();
  chrono::operator-(atStack_28,param_2);
  chrono::operator+(acStack_30,atStack_20,(duration *)atStack_28);
  iVar2 = __wait_until_impl<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
                    (this,param_1,(time_point_conflict *)acStack_30);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    std::chrono::_V2::steady_clock::now();
    bVar1 = chrono::operator<(atStack_10,param_2);
    if (bVar1) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  return uVar3;
}
