// 功能：功能未能确认；可见对 calloc、pthread_mutex_init 的调用。
// 名称：FUN_00012f7c
// 地址：0x12f7c
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

pthread_mutex_t * FUN_00012f7c(undefined4 param_1,undefined4 param_2)

{
  pthread_mutex_t *__mutex;
  int iVar1;

  __mutex = calloc(1,100);
  if (__mutex != (pthread_mutex_t *)0x0) {
    iVar1 = pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
    if (iVar1 != 0) {
      free(__mutex);
      return (pthread_mutex_t *)0x0;
    }
    *(undefined4 *)((int)__mutex + 0x1c) = param_1;
    *(undefined4 *)((int)__mutex + 0x38) = param_2;
    *(undefined4 *)((int)__mutex + 0x2c) = 0;
    __mutex[1].__data.__lock = 1;
    iVar1 = libusb_has_capability();
    if (iVar1 == 0) {
      FUN_00012f2c(__mutex);
      return __mutex;
    }
  }
  return __mutex;
}
