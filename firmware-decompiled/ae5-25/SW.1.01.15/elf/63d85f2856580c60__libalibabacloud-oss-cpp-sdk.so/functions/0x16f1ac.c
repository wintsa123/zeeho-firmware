// 功能：功能未能确认；可见对 IsSdkInitialized 的调用。
// 名称：ShutdownSdk
// 地址：0x16f1ac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ShutdownSdk() */

void AlibabaCloud::OSS::ShutdownSdk(void)

{
  char cVar1;

  cVar1 = IsSdkInitialized();
  if (cVar1 == '\x01') {
    FUN_001d51f8();
    FUN_00225e74();
    DAT_0027c625 = 0;
  }
  return;
}
