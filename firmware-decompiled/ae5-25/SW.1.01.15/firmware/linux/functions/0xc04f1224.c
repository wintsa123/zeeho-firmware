// 功能：功能未能确认；YAFFS的检查路径（yaffs_check_chunk_erased），调用 yaffs_get_temp_buffer、yaffs_rd_chunk_tags_nand、yaffs_release_temp_buffer。
// 名称：yaffs_check_chunk_erased
// 地址：0xc04f1224
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_check_chunk_erased(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int aiStack_60 [4];
  uint uStack_50;

  iVar1 = yaffs_get_temp_buffer();
  iVar2 = yaffs_rd_chunk_tags_nand(param_1,param_2,iVar1,aiStack_60);
  uVar4 = 0;
  if (iVar2 != 0) {
    if (uStack_50 < 2) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
  }
  if (*(int *)(param_1 + 0xc0) != 0) {
    pcVar3 = (char *)(iVar1 - 1);
    do {
      pcVar3 = pcVar3 + 1;
      if (*pcVar3 != -1) goto LAB_c04f126a;
    } while (iVar1 + ~(uint)pcVar3 + *(int *)(param_1 + 0xc0) != 0);
  }
  if (aiStack_60[0] != 0) {
LAB_c04f126a:
    uVar4 = 0;
    if ((DAT_c081a3c0 & 0x800) != 0) {
      uVar4 = 0;
      printk(&DAT_c075b874,param_2);
    }
  }
  yaffs_release_temp_buffer(param_1,iVar1);
  return uVar4;
}
