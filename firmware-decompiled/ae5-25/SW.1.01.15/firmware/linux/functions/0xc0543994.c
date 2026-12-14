// 功能：同步单缓冲区 DMA 数据：地址属于 SWIOTLB 池时调用 swiotlb_tbl_sync_single 在原始与反弹缓冲区之间复制数据。
// 名称：swiotlb_sync_single
// 地址：0xc0543994
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void swiotlb_sync_single(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;

  uVar1 = param_2 >> 0xc;
  if (param_1 != 0) {
    uVar1 = uVar1 + *(int *)(param_1 + 0xd8);
  }
  uVar1 = (param_2 & 0xfff) + uVar1 * 0x1000;
  if (param_4 == 3) {
                    /* WARNING: Subroutine does not return */
    unmap_single_part_0();
  }
  if ((uVar1 < _DAT_c0848100) || (_DAT_c08480ec <= uVar1)) {
    return;
  }
  swiotlb_tbl_sync_single();
  return;
}
