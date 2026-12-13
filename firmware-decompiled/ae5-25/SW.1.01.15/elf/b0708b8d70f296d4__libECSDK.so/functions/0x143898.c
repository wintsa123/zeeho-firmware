// 功能：功能未能确认；可见对 std::chrono::_V2::steady_clock::now、__aeabi_ldivmod 的调用。
// 名称：getTickCount
// 地址：0x143898
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Util::getTickCount() */

void CarbitECSDK::Util::getTickCount(void)

{
  undefined4 local_10;
  undefined4 uStack_c;

  std::chrono::_V2::steady_clock::now((steady_clock *)&local_10);
  __aeabi_ldivmod(local_10,uStack_c,&DAT_000f4240,0);
  return;
}
