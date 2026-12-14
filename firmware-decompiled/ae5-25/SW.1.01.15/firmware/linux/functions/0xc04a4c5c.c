// 功能：f_dupfd：为给定 file 复制新 fd 号：从 start 起用 __alloc_fd 找空闲编号，__fd_install 安装同一 file 并增加 file 引用计数，返回新 fd。
// 名称：f_dupfd
// 地址：0xc04a4c5c
// 组件：Linux
// 反编译器：Ghidra 12.2

int f_dupfd(uint param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_90 [128];

  iVar4 = *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc);
  iVar2 = *(int *)(iVar4 + 0x338);
  if (param_1 < *(uint *)(iVar2 + 0x218)) {
    iVar2 = __alloc_fd(*(undefined4 *)(iVar4 + 0x330),param_1,*(undefined4 *)(iVar2 + 0x218),param_3
                      );
    if (-1 < iVar2) {
      piVar3 = (int *)(param_2 + 0x18);
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
      __fd_install(*(undefined4 *)(*(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc) + 0x330)
                   ,iVar2,param_2);
    }
  }
  else {
    iVar2 = -0x16;
  }
  return iVar2;
}
