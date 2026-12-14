// 功能：批量移除 sysfs 文件：遍历以 NULL 结尾的 attribute 指针数组，对每个非空指针调用 sysfs_remove_file_ns(kobj, attr, NULL)，直到遇 NULL 结束。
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
