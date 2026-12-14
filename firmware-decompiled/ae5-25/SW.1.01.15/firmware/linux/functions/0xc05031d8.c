// 功能：request_key_auth 类型的 revoke 回调：递减并释放 payload 中保存的调用者 cred 引用，若计数归零则 __put_cred，并清空该 cred 指针。
// 名称：request_key_auth_revoke
// 地址：0xc05031d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void request_key_auth_revoke(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x54);
  piVar2 = *(int **)(iVar4 + 8);
  if (piVar2 != (int *)0x0) {
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      __put_cred();
      *(undefined4 *)(iVar4 + 8) = 0;
    }
    else {
      *(undefined4 *)(iVar4 + 8) = 0;
    }
  }
  return;
}
