// 功能：恢复覆盖前的凭据：把 current->cred 切回 override_creds 保存的旧 cred，并调用 __put_cred 释放临时凭据引用。
// 名称：revert_creds
// 地址：0xc0430ed4
// 组件：Linux
// 反编译器：Ghidra 12.2

void revert_creds(undefined4 param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined1 uStack00000000;

  piVar2 = *(int **)(*(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) + 0x308);
  *(undefined4 *)(*(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) + 0x308) = param_1;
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
