// 功能：功能未能确认。
// 名称：ovl_path_type
// 地址：0xc04e9914
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ovl_path_type(int param_1)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 100);
  if (*piVar2 == 0) {
    if ((uint)piVar2[6] < 2) {
      uVar1 = 0;
    }
    else {
      uVar1 = 4;
    }
    return uVar1;
  }
  if ((piVar2[6] != 0) && ((**(ushort **)(param_1 + 0x28) & 0xf000) == 0x4000)) {
    return 6;
  }
  if ((char)piVar2[4] == '\0') {
    uVar1 = 3;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}
