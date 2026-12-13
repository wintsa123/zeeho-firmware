// 功能：功能未能确认；可见对 std::chrono::_V2::steady_clock::now 的调用。
// 名称：wait_for<long_long,std::ratio<1ll,1000ll>>
// 地址：0x3af4ee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::cv_status std::condition_variable::wait_for<long long, std::ratio<1ll, 1000ll>
   >(std::unique_lock<std::mutex>&, std::chrono::duration<long long, std::ratio<1ll, 1000ll> >
   const&) */

undefined4 __thiscall
std::condition_variable::wait_for<long_long,std::ratio<1ll,1000ll>>
          (condition_variable *this,unique_lock *param_1,duration *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  chrono acStack_20 [8];
  chrono acStack_18 [8];
  time_point_conflict atStack_10 [8];

  chrono::
  duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,long_long,std::ratio<1ll,1000ll>>
            (acStack_20,param_2);
  bVar1 = chrono::operator<(acStack_20,param_2);
  if (bVar1) {
    chrono::duration<long_long,std::ratio<1ll,1000000000ll>>::operator++
              ((duration<long_long,std::ratio<1ll,1000000000ll>> *)acStack_20);
  }
  std::chrono::_V2::steady_clock::now();
  chrono::operator+(acStack_18,atStack_10,acStack_20);
  uVar2 = wait_until<std::chrono::_V2::steady_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
                    (this,param_1,(time_point_conflict *)acStack_18);
  return uVar2;
}
