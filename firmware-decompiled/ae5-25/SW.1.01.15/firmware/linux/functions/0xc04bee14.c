// 功能：功能未能确认；可见对 SBORROW4 的调用。
// 名称：posix_locks_conflict
// 地址：0xc04bee14
// 组件：Linux
// 反编译器：Ghidra 12.2

bool posix_locks_conflict(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  bool bVar4;

  puVar2 = *(undefined4 **)(param_1 + 0x60);
  if ((puVar2 == (undefined4 *)0x0) || ((code *)*puVar2 == (code *)0x0)) {
    if (*(int *)(param_1 + 0x1c) == *(int *)(param_2 + 0x1c)) {
      return false;
    }
  }
  else if ((puVar2 == *(undefined4 **)(param_2 + 0x60)) &&
          (iVar1 = (*(code *)*puVar2)(), iVar1 != 0)) {
    return false;
  }
  iVar3 = *(int *)(param_2 + 0x44);
  iVar1 = *(int *)(param_1 + 0x4c);
  bVar4 = *(uint *)(param_1 + 0x48) < *(uint *)(param_2 + 0x40);
  if ((int)((iVar1 - iVar3) - (uint)bVar4) < 0 ==
      (SBORROW4(iVar1,iVar3) != SBORROW4(iVar1 - iVar3,(uint)bVar4))) {
    iVar1 = *(int *)(param_2 + 0x4c);
    iVar3 = *(int *)(param_1 + 0x44);
    bVar4 = *(uint *)(param_2 + 0x48) < *(uint *)(param_1 + 0x40);
    if ((int)((iVar1 - iVar3) - (uint)bVar4) < 0 ==
        (SBORROW4(iVar1,iVar3) != SBORROW4(iVar1 - iVar3,(uint)bVar4))) {
      bVar4 = true;
      if (*(char *)(param_2 + 0x24) != '\x01') {
        bVar4 = *(char *)(param_1 + 0x24) == '\x01';
      }
      return bVar4;
    }
  }
  return false;
}
