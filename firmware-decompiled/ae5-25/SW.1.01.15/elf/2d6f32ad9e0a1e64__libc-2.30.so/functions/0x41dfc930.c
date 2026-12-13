// 功能：功能未能确认；可见对 getrlimit 的调用。
// 名称：FUN_41dfc930
// 地址：0x41dfc930
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */

rlim_t FUN_41dfc930(void)

{
  int iVar1;
  rlimit local_10;

  iVar1 = getrlimit(__RLIMIT_NPROC,&local_10);
  if (iVar1 != 0) {
    local_10.rlim_cur = 0xffffffff;
  }
  return local_10.rlim_cur;
}
