// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：anon_pipe_buf_release
// 地址：0xc04975e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void anon_pipe_buf_release(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar4 = *param_2;
  if (*(int *)(iVar4 + 0x14) << 0x1f < 0) {
    iVar2 = *(int *)(iVar4 + 0x14) + -1;
  }
  else {
    iVar2 = iVar4;
  }
  if ((*(int *)(iVar2 + 0x10) == 1) && (*(int *)(param_1 + 0x38) == 0)) {
    *(int *)(param_1 + 0x38) = iVar4;
    return;
  }
  if (*(int *)(iVar4 + 0x14) << 0x1f < 0) {
    iVar4 = *(int *)(iVar4 + 0x14) + -1;
  }
  piVar3 = (int *)(iVar4 + 0x10);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    __put_page(iVar4);
    return;
  }
  return;
}
