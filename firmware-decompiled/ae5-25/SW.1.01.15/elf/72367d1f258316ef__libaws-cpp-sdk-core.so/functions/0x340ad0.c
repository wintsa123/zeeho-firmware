// 功能：DateTime::Millis：把内部 time_point 的 epoch 时长 duration_cast 为毫秒并返回 long long。
// 名称：Millis
// 地址：0x340ad0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DateTime::Millis() const */

undefined8 Aws::Utils::DateTime::Millis(void)

{
  undefined8 uVar1;
  chrono acStack_18 [8];
  duration adStack_10 [8];

  std::chrono::
  time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
  ::time_since_epoch();
  std::chrono::
  duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,long_long,std::ratio<1ll,1000000000ll>>
            (acStack_18,adStack_10);
  uVar1 = std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::count
                    ((duration<long_long,std::ratio<1ll,1000ll>> *)acStack_18);
  return uVar1;
}
