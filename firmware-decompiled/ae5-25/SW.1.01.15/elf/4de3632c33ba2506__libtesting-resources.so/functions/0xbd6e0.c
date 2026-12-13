// 功能：功能未能确认；可见对 std::chrono::_V2::steady_clock::now、count 的调用。
// 名称：Elapsed
// 地址：0xbd6e0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::Timer::Elapsed() */

undefined8 testing::internal::Timer::Elapsed(void)

{
  undefined8 uVar1;
  chrono acStack_20 [8];
  time_point atStack_18 [8];
  time_point atStack_10 [8];

  std::chrono::_V2::steady_clock::now();
  std::chrono::operator-(atStack_18,atStack_10);
  std::chrono::
  duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,long_long,std::ratio<1ll,1000000000ll>>
            (acStack_20,(duration *)atStack_18);
  uVar1 = std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::count
                    ((duration<long_long,std::ratio<1ll,1000ll>> *)acStack_20);
  return uVar1;
}
