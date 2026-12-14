// 功能：获取 MTD 设备并校验类型：调用 yaffs_get_mtd_device 获取设备，检查设备类型是否为 NAND（0x1f 高字节、类型 4），有效时打印 writesize/oobsize/erasesize 等几何信息，否则返回 NULL。
// 名称：yaffs_get_mtd_device
// 地址：0xc04f72bc
// 组件：Linux
// 反编译器：Ghidra 12.2

char * yaffs_get_mtd_device(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  undefined4 extraout_r1;

  pcVar1 = (char *)yaffs_get_mtd_device();
  if (param_1 >> 0x14 == 0x1f) {
    if (*pcVar1 == '\x04') {
      if (((int)(DAT_c081a3c0 << 0x1e) < 0) &&
         (printk(&DAT_c075cb48,"writesize",*(undefined4 *)(pcVar1 + 0x14),DAT_c081a3c0,param_4),
         (int)(DAT_c081a3c0 << 0x1e) < 0)) {
        printk(&DAT_c075cb5c,*(undefined4 *)(pcVar1 + 0x1c));
        if (((int)(DAT_c081a3c0 << 0x1e) < 0) &&
           (printk(&DAT_c075cb74,*(undefined4 *)(pcVar1 + 0x10),DAT_c081a3c0 << 0x1e,DAT_c081a3c0,
                   param_4), (int)(DAT_c081a3c0 << 0x1e) < 0)) {
          printk(&DAT_c075cb8c,extraout_r1,*(undefined4 *)(pcVar1 + 8),*(undefined4 *)(pcVar1 + 0xc)
                 ,param_4);
        }
      }
    }
    else {
      pcVar1 = (char *)0x0;
      if ((DAT_c081a3c0 & 0xf0000000) != 0) {
        pcVar1 = (char *)0x0;
        printk(&DAT_c075cb04);
      }
    }
  }
  else {
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}
