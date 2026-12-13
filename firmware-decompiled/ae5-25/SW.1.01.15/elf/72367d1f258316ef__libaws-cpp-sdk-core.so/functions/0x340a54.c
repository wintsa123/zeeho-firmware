// 功能：功能未能确认；可见对 time_since_epoch、count 的调用。
// 名称：SecondsWithMSPrecision
// 地址：0x340a54
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DateTime::SecondsWithMSPrecision() const */

undefined4 Aws::Utils::DateTime::SecondsWithMSPrecision(void)

{
  undefined4 uVar1;
  duration<double,std::ratio<1ll,1ll>> adStack_18 [8];
  duration adStack_10 [8];

  std::chrono::
  time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
  ::time_since_epoch();
  std::chrono::duration<double,std::ratio<1ll,1ll>>::
  duration<long_long,std::ratio<1ll,1000000000ll>,void>(adStack_18,adStack_10);
  uVar1 = std::chrono::duration<double,std::ratio<1ll,1ll>>::count(adStack_18);
  return uVar1;
}
