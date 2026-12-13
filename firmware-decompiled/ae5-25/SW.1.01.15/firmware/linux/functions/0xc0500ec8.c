// 功能：功能未能确认；可见对 prepare_creds、key_put 的调用。
// 名称：keyctl_change_reqkey_auth
// 地址：0xc0500ec8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 keyctl_change_reqkey_auth(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = prepare_creds();
  if (iVar2 == 0) {
    return 0xfffffff4;
  }
  key_put(*(undefined4 *)(iVar2 + 0x60));
  if (param_1 != (int *)0x0) {
    HintPreloadData(param_1);
    do {
      ExclusiveAccess(param_1);
      bVar1 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar1);
    *param_1 = *param_1 + 1;
  }
  *(int **)(iVar2 + 0x60) = param_1;
  uVar3 = commit_creds(iVar2);
  return uVar3;
}
