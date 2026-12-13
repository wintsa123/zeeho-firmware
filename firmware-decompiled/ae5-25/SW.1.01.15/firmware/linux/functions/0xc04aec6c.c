// 功能：功能未能确认；可见对 fd_statfs、do_statfs_native 的调用。
// 名称：sys_fstatfs
// 地址：0xc04aec6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_fstatfs(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_60 [88];

  iVar1 = fd_statfs(param_1,auStack_60);
  if (iVar1 == 0) {
    do_statfs_native(auStack_60,param_2);
    return;
  }
  return;
}
