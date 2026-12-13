// 功能：将调用转交给 sysfs_do_create_link_sd，不传入参数。
// 名称：sysfs_create_link_sd
// 地址：0xc04ced6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysfs_create_link_sd(void)

{
  sysfs_do_create_link_sd();
  return;
}
