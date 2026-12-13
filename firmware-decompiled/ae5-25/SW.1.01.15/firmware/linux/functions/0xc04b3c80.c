// 功能：功能未能确认；可见对 lookup_bdev_part_0 的调用。
// 名称：lookup_bdev
// 地址：0xc04b3c80
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 lookup_bdev(char *param_1)

{
  undefined4 uVar1;

  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    return 0xffffffea;
  }
  uVar1 = lookup_bdev_part_0();
  return uVar1;
}
