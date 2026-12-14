// 功能：std::chrono::_V2::system_clock::to_time_t：对 time_point 取 time_since_epoch 的秒计数并转换为 time_t 返回。
// 名称：to_time_t
// 地址：0x341474
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::chrono::_V2::system_clock::to_time_t(std::chrono::time_point<std::chrono::_V2::system_clock,
   std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> > > const&) */

undefined4 std::chrono::_V2::system_clock::to_time_t(time_point_conflict *param_1)

{
  undefined4 uVar1;
  chrono acStack_18 [8];
  duration adStack_10 [8];

  time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
  ::time_since_epoch();
  duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1ll>>,long_long,std::ratio<1ll,1000000000ll>>
            (acStack_18,adStack_10);
  uVar1 = duration<long_long,std::ratio<1ll,1ll>>::count
                    ((duration<long_long,std::ratio<1ll,1ll>> *)acStack_18);
  return uVar1;
}
