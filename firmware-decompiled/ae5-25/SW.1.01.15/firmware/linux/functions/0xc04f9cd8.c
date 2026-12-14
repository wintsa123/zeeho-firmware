// 功能：判断块内是否仍有已用 chunk：遍历该块位图的每个字节，任一字节非 0 即返回 1，全部为 0 返回 0。
// 名称：yaffs_still_some_chunks
// 地址：0xc04f9cd8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined1 yaffs_still_some_chunks(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;

  if ((param_2 < *(int *)(param_1 + 0xf4)) || (*(int *)(param_1 + 0xf8) < param_2)) {
    if (DAT_c081a3c0 << 1 < 0) {
      printk(&DAT_c075d538);
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04f9d26);
    (*pcVar1)();
  }
  iVar3 = *(int *)(param_1 + 0x148);
  iVar2 = iVar3 * (param_2 - *(int *)(param_1 + 0xf4)) + *(int *)(param_1 + 0x140);
  if (iVar3 < 1) {
    return 0;
  }
  pcVar4 = (char *)(iVar2 + -1);
  do {
    pcVar4 = pcVar4 + 1;
    if (*pcVar4 != '\0') {
      return 1;
    }
  } while (pcVar4 != (char *)(iVar2 + iVar3 + -1));
  return 0;
}
