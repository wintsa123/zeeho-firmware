// 功能：功能未能确认；可见对 device_unregister、sysfs_remove_groups 的调用。
// 名称：bus_unregister
// 地址：0xc0584f38
// 组件：Linux
// 反编译器：Ghidra 12.2

void bus_unregister(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    device_unregister();
  }
  sysfs_remove_groups(*(int *)(param_1 + 0x48) + 8,*(undefined4 *)(param_1 + 0x10));
  bus_remove_file(param_1,&DAT_c0821560);
  bus_remove_file(param_1,&DAT_c0821550);
  kset_unregister(*(undefined4 *)(*(int *)(param_1 + 0x48) + 0x48));
  kset_unregister(*(undefined4 *)(*(int *)(param_1 + 0x48) + 0x30));
  bus_remove_file(param_1,&DAT_c0821540);
  kset_unregister(*(undefined4 *)(param_1 + 0x48));
  return;
}
