// 功能：删除 chunk：更新统计、校验块范围与分配位、更新最老脏块序号，按需向 NAND 写入删除标签；按块状态归还空闲 chunk 计数、清位图并递减有效 chunk 计数，块空时调用 yaffs_block_became_dirty。
// 名称：yaffs_chunk_del.part.0
// 地址：0xc04f1f20
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_chunk_del_part_0(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined1 auStack_70 [24];
  undefined4 uStack_58;

  *(int *)(param_1 + 0xe7c) = *(int *)(param_1 + 0xe7c) + 1;
  uVar10 = __aeabi_uidivmod(param_2,*(undefined4 *)(param_1 + 0xc));
  uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
  iVar3 = (int)uVar10;
  iVar4 = yaffs_check_chunk_bit(param_1,iVar3,uVar5);
  if ((iVar4 == 0) && (DAT_c081a3c0 << 0xf < 0)) {
    printk(&DAT_c075bb10,param_2);
  }
  if ((iVar3 < *(int *)(param_1 + 0xf4)) || (*(int *)(param_1 + 0xf8) < iVar3)) {
    if (DAT_c081a3c0 << 1 < 0) {
      printk(&DAT_c075b090,iVar3);
    }
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(2,0xc04f2052);
    (*pcVar2)();
  }
  iVar9 = *(int *)(param_1 + 0x13c);
  iVar4 = iVar3 - *(int *)(param_1 + 0xf4);
  iVar8 = iVar9 + iVar4 * 8;
  yaffs2_update_oldest_dirty_seq(param_1,iVar3,iVar8);
  if (DAT_c081a3c0 << 0x16 < 0) {
    printk(&DAT_c075bb34,param_4,param_2);
  }
  if ((*(int *)(param_1 + 0x34) == 0 && param_3 != 0) && ((*(byte *)(iVar8 + 2) & 0xf0) != 0x80)) {
    __memzero(auStack_70,0x48);
    uStack_58 = 1;
    yaffs_wr_chunk_tags_nand(param_1,param_2,0,auStack_70);
  }
  else {
    *(int *)(param_1 + 0xe80) = *(int *)(param_1 + 0xe80) + 1;
  }
  bVar6 = *(byte *)(iVar8 + 2) & 0xf0;
  if (bVar6 == 0x80 || (bVar6 == 0x20 || (*(byte *)(iVar8 + 2) & 0xe0) == 0x40)) {
    *(int *)(param_1 + 0xd70) = *(int *)(param_1 + 0xd70) + 1;
    yaffs_clear_chunk_bit(param_1,iVar3,uVar5);
    uVar7 = *(uint *)(iVar9 + iVar4 * 8);
    uVar1 = (((int)(uVar7 << 0xc) >> 0x16) + -1) * 0x400000 >> 0x16 & 0x3ff;
    *(uint *)(iVar9 + iVar4 * 8) = uVar7 & 0xfff003ff | uVar1 << 10;
    if (((uVar7 & 0x80000000) == 0 && uVar1 == 0) &&
       (((*(byte *)(iVar8 + 2) & 0xf0) - 0x20 & 0xd0) != 0)) {
      yaffs_block_became_dirty(param_1,iVar3);
      return;
    }
  }
  return;
}
