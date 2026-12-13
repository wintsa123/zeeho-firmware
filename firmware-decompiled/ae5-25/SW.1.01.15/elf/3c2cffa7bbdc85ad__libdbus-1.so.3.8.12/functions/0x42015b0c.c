// 功能：通过过程链接表转发对 getresuid 的调用。
// 名称：getresuid
// 地址：0x42015b0c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getresuid(__uid_t *__ruid,__uid_t *__euid,__uid_t *__suid)

{
  int iVar1;

  iVar1 = getresuid(__ruid,__euid,__suid);
  return iVar1;
}
