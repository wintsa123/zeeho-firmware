// 功能：功能未能确认；可见对 printk 的调用。
// 名称：yaffs_verify_mtd
// 地址：0xc04f7360
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_verify_mtd(int param_1,int param_2,int param_3)

{
  if (param_2 == 2) {
    if ((0x3ff < *(uint *)(param_1 + 0x14)) && (0x1f < *(uint *)(param_1 + 0x1c))) {
      return 0;
    }
    if (param_3 != 0) {
      return 0;
    }
    if ((DAT_c081a3c0 & 0xf0000000) != 0) {
      printk(&DAT_c075cba4);
      return 0xffffffff;
    }
  }
  else {
    if ((0x1ff < *(uint *)(param_1 + 0x14)) && (*(int *)(param_1 + 0x1c) == 0x10)) {
      return 0;
    }
    if ((DAT_c081a3c0 & 0xf0000000) != 0) {
      printk(&DAT_c075cbdc);
      return 0xffffffff;
    }
  }
  return 0xffffffff;
}
