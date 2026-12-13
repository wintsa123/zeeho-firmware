// 功能：通过过程链接表转发对 sem_timedwait 的调用。
// 名称：sem_timedwait
// 地址：0x15fe4
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_timedwait(sem_t *__sem,timespec *__abstime)

{
  int iVar1;

  iVar1 = sem_timedwait(__sem,__abstime);
  return iVar1;
}
