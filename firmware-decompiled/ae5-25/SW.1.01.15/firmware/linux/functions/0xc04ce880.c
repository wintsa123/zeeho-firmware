// 功能：功能未能确认；可见对 sysfs_remove_file_ns 的调用。
// 名称：sysfs_remove_files
// 地址：0xc04ce880
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysfs_remove_files(undefined4 param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  while (iVar1 != 0) {
    sysfs_remove_file_ns(param_1,iVar1,0);
    param_2 = param_2 + 1;
    iVar1 = *param_2;
  }
  return;
}
