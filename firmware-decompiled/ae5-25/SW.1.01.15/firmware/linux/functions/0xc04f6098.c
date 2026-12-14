// 功能：把 yaffs_tags 打包为 YAFFS2 packed tags 的前 16 字节：直接复制 chunkId/seqNumber 等字段，并对非空标签整理 tag 类型、设备号等扩展信息，调试时转储后做端序转换。
// 名称：yaffs_pack_tags2_tags_only
// 地址：0xc04f6098
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_pack_tags2_tags_only(undefined4 param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;

  param_2[2] = *(undefined4 *)(param_3 + 8);
  *param_2 = *(undefined4 *)(param_3 + 0x20);
  param_2[3] = *(undefined4 *)(param_3 + 0xc);
  uVar2 = *(uint *)(param_3 + 4);
  param_2[1] = uVar2;
  if (((*(int *)(param_3 + 8) == 0) && (*(int *)(param_3 + 0x24) != 0)) &&
     ((*(int *)(param_3 + 0x34) != 1 ||
      ((-1 < *(int *)(param_3 + 0x38) && (*(uint *)(param_3 + 0x3c) & 0x7fffffff) == 0) &&
       -1 < (int)*(uint *)(param_3 + 0x3c))))) {
    uVar1 = *(uint *)(param_3 + 0x28);
    param_2[2] = uVar1 | 0x80000000;
    if (*(int *)(param_3 + 0x2c) != 0) {
      param_2[2] = uVar1 | 0xc0000000;
    }
    if (*(int *)(param_3 + 0x30) != 0) {
      param_2[2] = param_2[2] | 0x20000000;
    }
    uVar2 = uVar2 & 0xfffffff;
    param_2[1] = uVar2;
    param_2[1] = uVar2 | *(int *)(param_3 + 0x34) << 0x1c;
    if (*(int *)(param_3 + 0x34) == 4) {
      param_2[3] = *(undefined4 *)(param_3 + 0x40);
    }
    else {
      if (*(int *)(param_3 + 0x34) == 1) {
        uVar3 = *(undefined4 *)(param_3 + 0x38);
      }
      else {
        uVar3 = 0;
      }
      param_2[3] = uVar3;
    }
  }
  if (((int)(DAT_c081a3c0 << 0x11) < 0) &&
     (yaffs_dump_packed_tags2_tags_only_part_0(param_2), (DAT_c081a3c0 & 0x4000) != 0)) {
    yaffs_dump_tags2_part_0(param_3,param_2);
  }
  yaffs_do_endian_packed_tags2(param_1,param_2);
  return;
}
