// 功能：功能未能确认；可见对 warn_slowpath_fmt、mutex_lock 的调用。
// 名称：kernfs_remove_by_name_ns
// 地址：0xc04cd7c4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kernfs_remove_by_name_ns(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  if (param_1 == 0) {
    warn_slowpath_fmt("fs/kernfs/dir.c",0x57d,&DAT_c0757fdc,param_2);
    return 0xfffffffe;
  }
  mutex_lock(&DAT_c0819e38);
  iVar1 = kernfs_find_ns(param_1,param_2,param_3);
  if (iVar1 == 0) {
    mutex_unlock(&DAT_c0819e38);
    return 0xfffffffe;
  }
  if (*(int *)(iVar1 + 8) != 0) {
    if (*(int *)(iVar1 + 0x10) == iVar1 + 0x10) goto LAB_c04cd7f8;
  }
  __kernfs_remove_part_0();
LAB_c04cd7f8:
  mutex_unlock(&DAT_c0819e38);
  return 0;
}
