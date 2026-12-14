// 功能：从总线 sysfs 目录删除属性文件，并相应增减 kobject 引用计数。
// 名称：bus_remove_file
// 地址：0xc0584804
// 组件：Linux
// 反编译器：Ghidra 12.2

void bus_remove_file(int param_1,undefined4 param_2)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  iVar1 = 0;
  if (*(int *)(param_1 + 0x48) != 0) {
    kobject_get(*(int *)(param_1 + 0x48) + 8);
    iVar1 = *(int *)(param_1 + 0x48);
  }
  sysfs_remove_file_ns(iVar1 + 8,param_2,0);
  kobject_put(*(int *)(param_1 + 0x48) + 8);
  return;
}
