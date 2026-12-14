// 功能：校验普通文件的 chunk 数据：按 chunk 号用 yaffs_addr_to_chunk 换算、yaffs_find_tnode_0 找 tnode，并用 yaffs_rd_chunk_tags_nand 读取标签，核对标签中的对象 ID 与 chunk 号，不一致时 printk。
// 名称：yaffs_verify_file
// 地址：0xc04fa6d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_verify_file(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iStack_78;
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  int iStack_6c;
  int iStack_68;

  if (param_1 == 0) {
    return;
  }
  if ((DAT_c081a3c0 & 0x50000) != 0) {
    uVar4 = *(undefined4 *)(param_1 + 8);
    iVar5 = *(int *)(param_1 + 0x30);
    yaffs_addr_to_chunk(uVar4,param_2,*(undefined4 *)(param_1 + 0x68),
                        *(undefined4 *)(param_1 + 0x6c),&iStack_78,auStack_74);
    iStack_78 = iStack_78 + 1;
    for (uVar2 = iStack_78 >> 4; uVar2 != 0; uVar2 = uVar2 >> 3) {
    }
    if (((int)(DAT_c081a3c0 << 0xe) < 0) && (0 < iStack_78)) {
      iVar3 = 1;
      do {
        iVar1 = yaffs_find_tnode_0(uVar4,param_1 + 0x68,iVar3);
        if ((((iVar1 != 0) && (iVar1 = yaffs_get_group_base(uVar4,iVar1,iVar3), iVar1 != 0)) &&
            ((yaffs_rd_chunk_tags_nand(uVar4,iVar1,0,auStack_70), iStack_6c != iVar5 ||
             (iStack_68 != iVar3)))) && ((int)(DAT_c081a3c0 << 0xf) < 0)) {
          printk(&DAT_c075d924,iVar5,iVar3,iVar1,iStack_6c,iStack_68);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 <= iStack_78);
    }
  }
  return;
}
