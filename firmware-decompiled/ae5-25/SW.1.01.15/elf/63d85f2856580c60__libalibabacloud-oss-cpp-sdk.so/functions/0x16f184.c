// 功能：功能未能确认；可见对 IsSdkInitialized 的调用。
// 名称：InitializeSdk
// 地址：0x16f184
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InitializeSdk() */

void AlibabaCloud::OSS::InitializeSdk(void)

{
  int iVar1;

  iVar1 = IsSdkInitialized();
  if (iVar1 == 0) {
    FUN_00225d9c();
    FUN_001d51ea();
    DAT_0027c625 = 1;
  }
  return;
}
