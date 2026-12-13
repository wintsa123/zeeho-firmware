// 功能：功能未能确认；可见对 std::chrono::_V2::system_clock::now、std::chrono::_V2::system_clock::from_time_t 的调用。
// 名称：GetTimeInMillis
// 地址：0xa8000
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::GetTimeInMillis() */

undefined8 testing::internal::GetTimeInMillis(void)

{
  undefined8 uVar1;
  chrono acStack_28 [8];
  time_point atStack_20 [8];
  time_point atStack_18 [8];
  system_clock asStack_10 [8];

  std::chrono::_V2::system_clock::now();
  std::chrono::_V2::system_clock::from_time_t(asStack_10,0);
  std::chrono::operator-(atStack_20,atStack_18);
  std::chrono::
  duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,long_long,std::ratio<1ll,1000000000ll>>
            (acStack_28,(duration *)atStack_20);
  uVar1 = std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::count
                    ((duration<long_long,std::ratio<1ll,1000ll>> *)acStack_28);
  return uVar1;
}
