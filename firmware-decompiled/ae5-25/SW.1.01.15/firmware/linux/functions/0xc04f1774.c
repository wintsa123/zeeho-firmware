// 功能：功能未能确认；可见对 yaffs_find_chunk_in_file、yaffs_rd_chunk_tags_nand 的调用。
// 名称：yaffs_rd_data_obj
// 地址：0xc04f1774
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_rd_data_obj(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = yaffs_find_chunk_in_file(param_1,param_2,0);
  if (-1 < iVar1) {
    uVar2 = yaffs_rd_chunk_tags_nand(*(undefined4 *)(param_1 + 8),iVar1,param_3,0);
    return uVar2;
  }
  if (DAT_c081a3c0 << 0x14 < 0) {
    printk(&DAT_c075b8f8);
  }
  if (*(int *)(*(int *)(param_1 + 8) + 0xc0) == 0) {
    return 0;
  }
  __memzero(param_3);
  return 0;
}
