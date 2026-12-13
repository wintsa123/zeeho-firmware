// 功能：通过过程链接表转发对 setuid 的调用。
// 名称：setuid
// 地址：0x15c7c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setuid(__uid_t __uid)

{
  int iVar1;

  iVar1 = setuid(__uid);
  return iVar1;
}
