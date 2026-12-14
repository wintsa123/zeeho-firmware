// 功能：统计块内已用 chunk 数量：遍历块位图每个字节调用 __sw_hweight8 累加置位数量并返回。
// 名称：yaffs_count_chunk_bits
// 地址：0xc04f9d38
// 组件：Linux
// 反编译器：Ghidra 12.2

int yaffs_count_chunk_bits(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;

  if ((param_2 < *(int *)(param_1 + 0xf4)) || (*(int *)(param_1 + 0xf8) < param_2)) {
    if (DAT_c081a3c0 << 1 < 0) {
      printk(&DAT_c075d538);
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04f9d88);
    (*pcVar1)();
  }
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x148)) {
    iVar4 = 0;
    puVar3 = (undefined1 *)
             (*(int *)(param_1 + 0x148) * (param_2 - *(int *)(param_1 + 0xf4)) +
             *(int *)(param_1 + 0x140));
    do {
      iVar4 = iVar4 + 1;
      iVar2 = __sw_hweight8(*puVar3);
      iVar5 = iVar5 + iVar2;
      puVar3 = puVar3 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x148));
  }
  return iVar5;
}
