// 功能：功能未能确认；可见调用方 std::mutex::lock。
// 名称：FUN_001d625c
// 地址：0x1d625c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001d625c(pthread_mutex_t *param_1)

{
  int iVar1;

  iVar1 = FUN_001d4a44();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = pthread_mutex_lock(param_1);
  }
  return iVar1;
}
