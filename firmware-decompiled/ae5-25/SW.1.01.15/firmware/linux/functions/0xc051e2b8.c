// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：exit_io_context
// 地址：0xc051e2b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void exit_io_context(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  iVar2 = *(int *)(param_1 + 0x3a8);
  *(undefined4 *)(param_1 + 0x3a8) = 0;
  piVar3 = (int *)(iVar2 + 8);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + -1;
  put_io_context_active();
  return;
}
