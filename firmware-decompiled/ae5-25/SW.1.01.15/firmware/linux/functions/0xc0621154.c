// 功能：释放 SCM 控制数据：遍历 scm_fp_list 中的文件数组逐个 fput，释放用户结构（free_uid）并 kfree 文件列表，最后清理 scm 自身。
// 名称：__scm_destroy
// 地址：0xc0621154
// 组件：Linux
// 反编译器：Ghidra 12.2

void __scm_destroy(int param_1)

{
  int iVar1;
  short *psVar2;
  short *psVar3;
  bool bVar4;

  psVar3 = *(short **)(param_1 + 4);
  if (psVar3 == (short *)0x0) {
    return;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  iVar1 = *psVar3 + -1;
  if (-1 < iVar1) {
    psVar2 = psVar3 + (*psVar3 + 1) * 2;
    do {
      fput(*(undefined4 *)psVar2);
      bVar4 = iVar1 != 0;
      iVar1 = iVar1 + -1;
      psVar2 = psVar2 + -2;
    } while (bVar4);
  }
  free_uid(*(undefined4 *)(psVar3 + 2));
  kfree(psVar3);
  return;
}
