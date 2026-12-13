// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：request_key_auth_destroy
// 地址：0xc0503208
// 组件：Linux
// 反编译器：Ghidra 12.2

void request_key_auth_destroy(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;

  puVar4 = *(undefined4 **)(param_1 + 0x54);
  piVar2 = (int *)puVar4[2];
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
    }
    puVar4[2] = 0;
  }
  key_put(*puVar4);
  key_put(puVar4[1]);
  kfree(puVar4[3]);
  kfree(puVar4);
  return;
}
