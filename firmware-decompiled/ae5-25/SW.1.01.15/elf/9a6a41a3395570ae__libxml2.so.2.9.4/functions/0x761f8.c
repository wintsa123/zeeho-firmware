// 功能：功能未能确认。
// 名称：FUN_000761f8
// 地址：0x761f8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000761f8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = *(int *)(param_1 + 0x28);
  if (0 < iVar3) {
    iVar2 = iVar3 + -1;
    *(int *)(param_1 + 0x28) = iVar2;
    if (iVar2 == 0) {
      iVar1 = *(int *)(param_1 + 0x30);
      uVar4 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x30);
      uVar4 = *(undefined4 *)(iVar1 + (iVar3 + 0x3ffffffe) * 4);
    }
    *(undefined4 *)(param_1 + 0x24) = uVar4;
    iVar3 = *(int *)(iVar1 + iVar2 * 4);
    *(undefined4 *)(iVar1 + iVar2 * 4) = 0;
    if (iVar3 != 0) {
      (*xmlFree)();
      return;
    }
  }
  return;
}
