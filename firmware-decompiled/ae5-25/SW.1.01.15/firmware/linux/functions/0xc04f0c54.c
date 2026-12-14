// 功能：在指定块组内查找目标 chunk：从起始 chunk 遍历到组尾，用 yaffs_check_chunk_bit 检查分配位并用 yaffs_rd_chunk_tags_nand 读取标签，匹配对象号、序列号且 chunkId 为 0 时返回该 chunk 号，未找到返回 -1。
// 名称：yaffs_find_chunk_in_group
// 地址：0xc04f0c54
// 组件：Linux
// 反编译器：Ghidra 12.2

int yaffs_find_chunk_in_group(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;

  if (param_2 != 0) {
    iVar2 = 0;
    iVar4 = param_4;
    do {
      if ((int)(uint)*(ushort *)(param_1 + 0xc6) <= iVar2) {
        return -1;
      }
      uVar3 = __aeabi_uidivmod(param_2,*(undefined4 *)(param_1 + 0xc));
      iVar1 = yaffs_check_chunk_bit(param_1,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
      if (iVar1 != 0) {
        if (*(short *)(param_1 + 0xc6) == 1) {
          return param_2;
        }
        yaffs_rd_chunk_tags_nand(param_1,param_2,0,param_3,iVar4);
        if (((*(int *)(param_3 + 8) == param_5) && (*(int *)(param_3 + 4) == param_4)) &&
           (*(int *)(param_3 + 0x18) == 0)) {
          return param_2;
        }
      }
      param_2 = param_2 + 1;
      iVar2 = iVar2 + 1;
    } while (param_2 != 0);
  }
  return -1;
}
