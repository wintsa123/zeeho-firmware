// 功能：功能未能确认；可见对 pthread_once、__errno_location 的调用。
// 名称：direct_thread_self
// 地址：0x20594
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_thread_self(void)

{
  int iVar1;
  int *piVar2;

  iVar1 = pthread_once((pthread_once_t *)&DAT_000366e4,(__init_routine *)&LAB_0002020c_1);
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    errno2result(*piVar2);
  }
  pthread_getspecific(DAT_000366e0);
  return;
}
