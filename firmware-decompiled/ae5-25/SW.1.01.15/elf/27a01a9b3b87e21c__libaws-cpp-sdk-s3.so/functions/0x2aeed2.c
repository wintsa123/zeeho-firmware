// 功能：功能未能确认；可见调用方 std::mutex::unlock。
// 名称：FUN_002aeed2
// 地址：0x2aeed2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

int FUN_002aeed2(pthread_mutex_t *param_1)

{
  int iVar1;

  iVar1 = FUN_001c7a98();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = pthread_mutex_unlock(param_1);
  }
  return iVar1;
}
