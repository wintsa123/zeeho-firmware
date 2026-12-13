// 功能：功能未能确认；可见对 std::chrono::_V2::steady_clock::now、__aeabi_ldivmod 的调用。
// 名称：getTickCount
// 地址：0x6aba8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECUtil::getTickCount() */

void ECSDKFrameWork::ECUtil::getTickCount(void)

{
  undefined4 local_10;
  undefined4 uStack_c;

  std::chrono::_V2::steady_clock::now();
  __aeabi_ldivmod(local_10,uStack_c,1000000,0);
  return;
}
