// 功能：功能未能确认；通过 _DAT_20001690 + iVar2 * 8 + 4 间接调用，目标待核；引用 0x20001690、0x20001684。
// 名称：FUN_0801d908
// 地址：0x801d908
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0801d908(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;

  uVar1 = *(undefined1 *)(param_1 + 2);
  iVar2 = FUN_0801d79c(uVar1);
  FUN_0801d8d4(uVar1);
  iVar3 = _DAT_20001690;
  if (iVar2 != 0xffff) {
    (**(code **)(_DAT_20001690 + iVar2 * 8 + 4))(param_1 + 4,*(undefined1 *)(param_1 + 3),0);
    FUN_0801d874(*(undefined1 *)(iVar3 + iVar2 * 8));
    iVar3 = FUN_0801d70c(*(undefined1 *)(iVar3 + iVar2 * 8));
    if (iVar3 != 0xffff) {
      *(undefined1 *)(_DAT_20001684 + iVar3) = 1;
    }
  }
  return;
}
