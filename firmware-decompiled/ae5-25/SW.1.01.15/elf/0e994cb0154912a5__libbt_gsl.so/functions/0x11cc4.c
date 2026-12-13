// 功能：通过过程链接表转发对 sem_trywait 的调用。
// 名称：sem_trywait
// 地址：0x11cc4
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_trywait(sem_t *__sem)

{
  int iVar1;

  iVar1 = sem_trywait(__sem);
  return iVar1;
}
