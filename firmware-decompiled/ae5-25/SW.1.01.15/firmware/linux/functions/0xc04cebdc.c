// 功能：功能未能确认；可见对 warn_slowpath_null、kernfs_remove 的调用。
// 名称：sysfs_remove_dir
// 地址：0xc04cebdc
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysfs_remove_dir(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (iVar1 == 0) {
    return;
  }
  if (((*(ushort *)(iVar1 + 0x44) & 0xf) != 1) && (DAT_c08347a2 == '\0')) {
    DAT_c08347a2 = '\x01';
    warn_slowpath_null("fs/sysfs/dir.c",0x60);
  }
  kernfs_remove(iVar1);
  return;
}
