// 功能：任务退出时清理凭据：从 task 取下 cred 并递减引用，归零时释放组信息、keyring 和 uid 计数，避免退出后资源泄漏。
// 名称：exit_creds
// 地址：0xc0430f0c
// 组件：Linux
// 反编译器：Ghidra 12.2

void exit_creds(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = *(int **)(param_1 + 0x304);
  *(undefined4 *)(param_1 + 0x304) = 0;
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    __put_cred();
  }
  piVar2 = *(int **)(param_1 + 0x308);
  *(undefined4 *)(param_1 + 0x308) = 0;
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    __put_cred();
    return;
  }
  return;
}
