// 功能：同步已映射到 SWIOTLB 的单缓冲区：根据 DMA 同步方向在原始缓冲区与反弹缓冲区之间复制数据，非法方向用 software_udf 报错。
// 名称：swiotlb_tbl_sync_single
// 地址：0xc0543468
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void swiotlb_tbl_sync_single
               (undefined4 param_1,uint param_2,undefined4 param_3,uint param_4,int param_5)

{
  code *pcVar1;
  int iVar2;

  iVar2 = *(int *)(_DAT_c0848104 + (param_2 - _DAT_c0848100 >> 0xb) * 4);
  if (iVar2 == -1) {
    return;
  }
  iVar2 = iVar2 + (param_2 & 0x7ff);
  if (param_5 == 0) {
    if ((param_4 & 0xfffffffd) == 0) {
      swiotlb_bounce(iVar2,param_2,param_3,2);
      return;
    }
    if (param_4 == 1) {
      return;
    }
  }
  else if (param_5 == 1) {
    if (param_4 < 2) {
      swiotlb_bounce(iVar2,param_2,param_3,1);
      return;
    }
    if (param_4 == 2) {
      return;
    }
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc05434b2);
  (*pcVar1)();
}
