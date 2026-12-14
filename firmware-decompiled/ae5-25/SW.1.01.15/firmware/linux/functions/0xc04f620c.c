// 功能：解包 YAFFS2 完整标签并校验 ECC：若带 ECC 标志则计算并纠错标签 ECC，结果映射为 0/1/2/3 错误状态写入输出结构，再调用 tags_only 解包并转储调试。
// 名称：yaffs_unpack_tags2
// 地址：0xc04f620c
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_unpack_tags2(undefined4 param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_24 [12];

  if (*param_3 == -1 || param_4 == 0) {
    uVar2 = 1;
  }
  else {
    yaffs_ecc_calc_other(param_3,0x10,auStack_24);
    iVar1 = yaffs_ecc_correct_other(param_3,0x10,param_3 + 4,auStack_24);
    if (iVar1 + 1U < 3) {
      uVar2 = *(undefined4 *)(&DAT_c06dd2d0 + (iVar1 + 1U) * 4);
    }
    else {
      uVar2 = 0;
    }
  }
  yaffs_unpack_tags2_tags_only(param_1,param_2,param_3);
  iVar1 = DAT_c081a3c0;
  *(undefined4 *)(param_2 + 0x10) = uVar2;
  if ((iVar1 << 0x11 < 0) &&
     (yaffs_dump_packed_tags2_tags_only_part_0(param_3), DAT_c081a3c0 << 0x11 < 0)) {
    yaffs_dump_tags2_part_0(param_2);
  }
  return;
}
