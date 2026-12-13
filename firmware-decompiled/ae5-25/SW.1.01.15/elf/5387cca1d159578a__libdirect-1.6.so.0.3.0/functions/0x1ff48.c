// 功能：功能未能确认；可见对 pthread_mutex_init、__errno_location 的调用。
// 名称：direct_mutex_init
// 地址：0x1ff48
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_mutex_init(pthread_mutex_t *param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = pthread_mutex_init(param_1,(pthread_mutexattr_t *)0x0);
  if (iVar1 == 0) {
    return;
  }
  piVar2 = __errno_location();
  errno2result(*piVar2);
  return;
}
