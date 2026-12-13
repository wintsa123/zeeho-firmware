// 功能：功能未能确认。
// 名称：FUN_00014940
// 地址：0x14940
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_00014940(int param_1)

{
  int *piVar1;

  piVar1 = (int *)(param_1 + 8);
  if (piVar1 == *(int **)(param_1 + 8)) {
    *(undefined4 **)(param_1 + 8) = &DAT_0002c478;
    *(int **)(param_1 + 0xc) = DAT_0002c47c;
    *DAT_0002c47c = (int)piVar1;
    DAT_0002c47c = piVar1;
  }
  return;
}
