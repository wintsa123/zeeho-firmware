// 功能：通过过程链接表转发对 getresgid 的调用。
// 名称：getresgid
// 地址：0x420154f4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getresgid(__gid_t *__rgid,__gid_t *__egid,__gid_t *__sgid)

{
  int iVar1;

  iVar1 = getresgid(__rgid,__egid,__sgid);
  return iVar1;
}
