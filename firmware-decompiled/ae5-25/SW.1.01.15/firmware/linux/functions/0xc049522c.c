// 功能：功能未能确认；可见对 kobj_unmap、kobject_put 的调用。
// 名称：cdev_del
// 地址：0xc049522c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cdev_del(int param_1)

{
  kobj_unmap(_DAT_c0843838,*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x38));
  kobject_put(param_1);
  return;
}
