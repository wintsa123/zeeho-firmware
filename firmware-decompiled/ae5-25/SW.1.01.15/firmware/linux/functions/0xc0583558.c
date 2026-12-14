// 功能：注销 root device：移除 module 链接后执行 device_del 并释放引用。
// 名称：root_device_unregister
// 地址：0xc0583558
// 组件：Linux
// 反编译器：Ghidra 12.2

void root_device_unregister(int param_1)

{
  if (*(int *)(param_1 + 0x138) != 0) {
    sysfs_remove_link(param_1 + 8,"module");
  }
  device_del(param_1);
  if (param_1 == 0) {
    return;
  }
  kobject_put(param_1 + 8);
  return;
}
