// 功能：功能未能确认；可见对 getrlimit 的调用。
// 名称：getdtablesize
// 地址：0x41e03f40
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getdtablesize(void)

{
  int iVar1;
  rlimit local_10;

  iVar1 = getrlimit(RLIMIT_NOFILE,&local_10);
  if (iVar1 < 0) {
    local_10.rlim_cur = 0x100;
  }
  return local_10.rlim_cur;
}
