// 功能：通过过程链接表转发对 sem_post 的调用。
// 名称：sem_post
// 地址：0x16164
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_post(sem_t *__sem)

{
  int iVar1;

  iVar1 = sem_post(__sem);
  return iVar1;
}
