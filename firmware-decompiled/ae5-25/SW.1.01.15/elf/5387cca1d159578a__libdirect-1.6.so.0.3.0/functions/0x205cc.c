// 功能：功能未能确认；可见对 pthread_once、__errno_location 的调用。
// 名称：direct_thread_self_name
// 地址：0x205cc
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_thread_self_name(void)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  int *piVar4;

  iVar1 = pthread_once((pthread_once_t *)&DAT_000366e4,(__init_routine *)&LAB_0002020c_1);
  if (iVar1 != 0) {
    piVar4 = __errno_location();
    errno2result(*piVar4);
  }
  pvVar2 = pthread_getspecific(DAT_000366e0);
  uVar3 = 0;
  if (pvVar2 != (void *)0x0) {
    uVar3 = *(undefined4 *)((int)pvVar2 + 4);
  }
  return uVar3;
}
