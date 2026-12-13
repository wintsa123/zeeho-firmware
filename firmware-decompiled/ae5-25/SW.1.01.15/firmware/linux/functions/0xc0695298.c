// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：unix_socketpair
// 地址：0xc0695298
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 unix_socketpair(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar3 = param_1[5];
  iVar4 = param_2[5];
  piVar2 = (int *)(iVar3 + 100);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  piVar2 = (int *)(iVar4 + 100);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  *(int *)(iVar3 + 0x1ec) = iVar4;
  *(int *)(iVar4 + 0x1ec) = iVar3;
  init_peercred(iVar3);
  init_peercred(iVar4);
  if (*(short *)(iVar3 + 0xe2) != 2) {
    *(undefined1 *)(iVar3 + 0x12) = 1;
    *(undefined1 *)(iVar4 + 0x12) = 1;
    *param_1 = 3;
    *param_2 = 3;
  }
  return 0;
}
