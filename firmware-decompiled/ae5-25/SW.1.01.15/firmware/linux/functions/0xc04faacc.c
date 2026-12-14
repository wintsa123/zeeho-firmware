// 功能：调试检查空闲块计数：调用 yaffs_count_free_chunks 统计实际空闲块数，与 dev->n_free_chunks（+0xd70）对比，不一致时 printk 并累加全局错误计数。
// 名称：yaffs_verify_free_chunks
// 地址：0xc04faacc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yaffs_verify_free_chunks(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if ((DAT_c081a3c0 & 0x50000) != 0) {
    iVar1 = yaffs_count_free_chunks();
    iVar2 = *(int *)(param_1 + 0xd70) - iVar1;
    if (iVar2 != 0) {
      if ((DAT_c081a3c0 & 0xf0000000) != 0) {
        printk(&DAT_c075db50,*(int *)(param_1 + 0xd70),iVar1,iVar2,param_4);
      }
      _DAT_c0845d9c = _DAT_c0845d9c + 1;
      return;
    }
  }
  return;
}
