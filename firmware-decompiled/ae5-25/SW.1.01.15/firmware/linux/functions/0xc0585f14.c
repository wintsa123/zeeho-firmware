// 功能：功能未能确认；可见对 sysfs_create_file_ns 的调用。
// 名称：class_create_file_ns
// 地址：0xc0585f14
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 class_create_file_ns(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0xffffffea;
  }
  uVar1 = sysfs_create_file_ns(*(int *)(param_1 + 0x3c) + 8);
  return uVar1;
}
