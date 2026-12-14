// 功能：在平台线程支持检查通过时对互斥量执行 pthread_mutex_unlock，否则直接返回 0
// 名称：FUN_00316e20
// 地址：0x316e20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00316e20(pthread_mutex_t *param_1)

{
  int iVar1;

  iVar1 = FUN_00316140();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = pthread_mutex_unlock(param_1);
  }
  return iVar1;
}
