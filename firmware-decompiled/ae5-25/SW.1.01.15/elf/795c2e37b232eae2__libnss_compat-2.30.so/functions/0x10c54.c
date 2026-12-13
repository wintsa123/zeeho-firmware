// 功能：通过过程链接表转发对 innetgr 的调用。
// 名称：innetgr
// 地址：0x10c54
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int innetgr(char *__netgroup,char *__host,char *__user,char *__domain)

{
  int iVar1;

  iVar1 = innetgr(__netgroup,__host,__user,__domain);
  return iVar1;
}
