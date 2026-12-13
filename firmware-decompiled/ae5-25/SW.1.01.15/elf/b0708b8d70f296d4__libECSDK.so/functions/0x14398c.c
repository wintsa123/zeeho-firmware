// 功能：功能未能确认；可见对 std::chrono::_V2::steady_clock::now、__aeabi_ldivmod 的调用。
// 名称：getTimestamp
// 地址：0x14398c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Util::getTimestamp() */

void CarbitECSDK::Util::getTimestamp(void)

{
  undefined4 uStack_10;
  undefined4 uStack_c;

  std::chrono::_V2::steady_clock::now((steady_clock *)&uStack_10);
  __aeabi_ldivmod(uStack_10,uStack_c,&DAT_000f4240,0);
  return;
}
