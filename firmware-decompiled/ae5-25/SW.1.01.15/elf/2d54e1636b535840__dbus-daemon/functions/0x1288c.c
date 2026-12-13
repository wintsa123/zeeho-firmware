// 功能：通过过程链接表转发对 getgrouplist 的调用。
// 名称：getgrouplist
// 地址：0x1288c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getgrouplist(char *__user,__gid_t __group,__gid_t *__groups,int *__ngroups)

{
  int iVar1;

  iVar1 = getgrouplist(__user,__group,__groups,__ngroups);
  return iVar1;
}
