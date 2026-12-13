// 功能：显示 modes。
// 名称：show_modes
// 地址：0xc054bac0
// 组件：Linux
// 反编译器：Ghidra 12.2

int show_modes(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  piVar4 = (int *)(*(int *)(param_1 + 0x4c) + 0x214);
  piVar2 = *(int **)(*(int *)(param_1 + 0x4c) + 0x214);
  if (piVar2 == piVar4) {
    return 0;
  }
  iVar3 = 0;
  do {
    iVar1 = mode_string(param_3,iVar3,piVar2 + 2);
    piVar2 = (int *)*piVar2;
    iVar3 = iVar3 + iVar1;
  } while (piVar2 != piVar4);
  return iVar3;
}
