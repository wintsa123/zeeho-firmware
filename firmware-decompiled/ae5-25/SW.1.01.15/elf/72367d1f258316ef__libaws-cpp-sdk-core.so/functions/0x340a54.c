// 功能：DateTime::SecondsWithMSPrecision：把内部 time_point 的 epoch 纳秒时长转换为 double 秒（保留小数毫秒精度）返回。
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
