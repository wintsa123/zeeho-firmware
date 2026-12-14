// 功能：lookup_bdev 入口：校验路径字符串非空（空或 NULL 返回 -EINVAL），然后委托 lookup_bdev.part.0 解析路径得到 bdev 指针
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
