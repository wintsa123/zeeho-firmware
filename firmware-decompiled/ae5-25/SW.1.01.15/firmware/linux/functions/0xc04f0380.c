// 功能：功能未能确认；YAFFS的创建路径（yaffs_create），调用 yaffs_mknod。
// 名称：yaffs_create
// 地址：0xc04f0380
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_create(undefined4 param_1,undefined4 param_2,uint param_3)

{
  if (DAT_c081a3c0 << 0x1e < 0) {
    printk(&DAT_c075b380);
  }
  yaffs_mknod(param_1,param_2,param_3 | 0x8000,0);
  return;
}
