// 功能：减少 inode 硬链接计数：对 i_nlink 原子减一，若减后为 0 则 WARN（普通文件被清零的异常），返回减后的值。
// 名称：drop_nlink
// 地址：0xc04a2c74
// 组件：Linux
// 反编译器：Ghidra 12.2

void drop_nlink(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x28);
  if (iVar3 == 0) {
    warn_slowpath_null("fs/inode.c",0x11a);
    iVar3 = *(int *)(param_1 + 0x28);
  }
  *(int *)(param_1 + 0x28) = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    piVar2 = (int *)(*(int *)(param_1 + 0x1c) + 0x2a4);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  return;
}
