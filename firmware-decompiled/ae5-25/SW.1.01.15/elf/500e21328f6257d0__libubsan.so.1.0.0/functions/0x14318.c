// 功能：通过过程链接表转发对 shm_unlink 的调用。
// 名称：shm_unlink
// 地址：0x14318
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int shm_unlink(char *__name)

{
  int iVar1;

  iVar1 = shm_unlink(__name);
  return iVar1;
}
