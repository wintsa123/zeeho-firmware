// 功能：按需对给定 pthread_mutex_t 执行 pthread_mutex_lock；前置初始化/类静态检查失败时返回 0，否则返回加锁结果。
// 名称：FUN_0036b344
// 地址：0x36b344
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0036b344(pthread_mutex_t *param_1)

{
  int iVar1;

  iVar1 = FUN_0036b318();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = pthread_mutex_lock(param_1);
  }
  return iVar1;
}
