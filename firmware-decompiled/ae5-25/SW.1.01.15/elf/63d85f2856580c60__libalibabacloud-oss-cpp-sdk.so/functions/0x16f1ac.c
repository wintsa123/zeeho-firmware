// 功能：实现 ShutdownSdk：清理、释放相关资源或注销对象；调用 AlibabaCloud::OSS::ShutdownSdk、IsSdkInitialized、FUN_001d51f8、FUN_00225e74，操作全局量 DAT_0027c625，根据条件分支处理，返回处理结果。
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
