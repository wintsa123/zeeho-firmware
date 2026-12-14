// 功能：在驱动的 sysfs 目录下创建属性文件。
// 名称：driver_create_file
// 地址：0xc0585de4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 driver_create_file(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0xffffffea;
  }
  uVar1 = sysfs_create_file_ns(*(undefined4 *)(param_1 + 0x3c),param_2,0);
  return uVar1;
}
