// 功能：在 sysfs 属性组目录中创建指向目标 kobject 的符号链接，查找组目录后调用 sysfs_create_link_sd。
// 名称：sysfs_add_link_to_group
// 地址：0xc04cf154
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
sysfs_add_link_to_group(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = kernfs_find_and_get_ns(*(undefined4 *)(param_1 + 0x18),param_2,0);
  if (iVar1 == 0) {
    uVar2 = 0xfffffffe;
  }
  else {
    uVar2 = sysfs_create_link_sd(iVar1,param_3,param_4);
    kernfs_put(iVar1);
  }
  return uVar2;
}
