// 功能：通过过程链接表转发对 setegid 的调用。
// 名称：setegid
// 地址：0x120ac
// 组件：init
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setegid(__gid_t __gid)

{
  int iVar1;

  iVar1 = setegid(__gid);
  return iVar1;
}
