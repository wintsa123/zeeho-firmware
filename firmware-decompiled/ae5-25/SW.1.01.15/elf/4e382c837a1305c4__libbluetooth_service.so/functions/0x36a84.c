// 功能：通过过程链接表转发对 sem_timedwait 的调用。
// 名称：sem_timedwait
// 地址：0x36a84
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_timedwait(sem_t *__sem,timespec *__abstime)

{
  int iVar1;

  iVar1 = sem_timedwait(__sem,__abstime);
  return iVar1;
}
