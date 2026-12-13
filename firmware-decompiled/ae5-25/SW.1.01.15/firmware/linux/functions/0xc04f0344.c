// 功能：功能未能确认；可见对 printk、yaffs_mknod 的调用。
// 名称：yaffs_mkdir
// 地址：0xc04f0344
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_mkdir(undefined4 param_1,undefined4 param_2,uint param_3)

{
  if (DAT_c081a3c0 << 0x1e < 0) {
    printk(&DAT_c075b368);
  }
  yaffs_mknod(param_1,param_2,param_3 | 0x4000,0);
  return;
}
