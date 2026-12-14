// 功能：从字符设备映射表注销 cdev：kobj_unmap 移除 dev 范围并 kobject_put 释放引用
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
