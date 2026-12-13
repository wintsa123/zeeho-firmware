// 功能：功能未能确认；可见对 warn_slowpath_fmt、HintPreloadData 的调用。
// 名称：__brelse
// 地址：0xc04affe0
// 组件：Linux
// 反编译器：Ghidra 12.2

void __brelse(int param_1)

{
  bool bVar1;
  int *piVar2;

  if (*(int *)(param_1 + 0x38) == 0) {
    warn_slowpath_fmt("fs/buffer.c",0x4ad,&DAT_c0756088);
    return;
  }
  piVar2 = (int *)(param_1 + 0x38);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + -1;
  return;
}
