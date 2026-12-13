// 功能：功能未能确认；可见调用方 std::mutex::unlock。
// 名称：FUN_001d628c
// 地址：0x1d628c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001d628c(pthread_mutex_t *param_1)

{
  int iVar1;

  iVar1 = FUN_001d4a44();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = pthread_mutex_unlock(param_1);
  }
  return iVar1;
}
