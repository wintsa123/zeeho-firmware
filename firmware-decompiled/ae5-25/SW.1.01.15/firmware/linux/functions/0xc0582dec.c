// 功能：功能未能确认；可见对 sysfs_create_bin_file 的调用。
// 名称：device_create_bin_file
// 地址：0xc0582dec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 device_create_bin_file(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0xffffffea;
  }
  uVar1 = sysfs_create_bin_file(param_1 + 8);
  return uVar1;
}
