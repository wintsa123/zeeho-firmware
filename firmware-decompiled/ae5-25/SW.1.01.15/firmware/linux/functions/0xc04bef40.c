// 功能：功能未能确认；可见对 leases_conflict 的调用。
// 名称：any_leases_conflict
// 地址：0xc04bef40
// 组件：Linux
// 反编译器：Ghidra 12.2

int any_leases_conflict(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  piVar1 = (int *)(*(int *)(param_1 + 0xc0) + 0x10);
  piVar3 = (int *)*piVar1;
  if (piVar1 == piVar3) {
    return 0;
  }
  do {
    iVar2 = leases_conflict(piVar3 + -1);
    if (iVar2 != 0) {
      return iVar2;
    }
    piVar3 = (int *)*piVar3;
  } while (piVar1 != piVar3);
  return 0;
}
