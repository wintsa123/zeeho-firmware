// 功能：功能未能确认；可见对 disableIRQinterrupts、warn_slowpath_null 的调用。
// 名称：wb_io_lists_populated.part.0
// 地址：0xc04ab064
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 wb_io_lists_populated_part_0(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  disableIRQinterrupts();
  param_1[1] = param_1[1] | 4;
  iVar3 = param_1[0x19];
  if ((iVar3 == 0) && (DAT_c0834783 == '\0')) {
    DAT_c0834783 = '\x01';
    warn_slowpath_null("fs/fs-writeback.c",0x6c);
    iVar3 = param_1[0x19];
  }
  piVar2 = (int *)(*param_1 + 0x28);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + iVar3;
  return 1;
}
