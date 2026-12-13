// 功能：功能未能确认；检查条件 *param_1 != 0。
// 名称：FUN_0000e5f4
// 地址：0xe5f4
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0000e5f4(int *param_1)

{
  int *piVar1;

  if (*param_1 != 0) {
    *(int *)(*param_1 + 4) = param_1[1];
  }
  piVar1 = (int *)param_1[1];
  if (piVar1 == (int *)0x0) {
    piVar1 = &DAT_0003d7ec;
  }
  *piVar1 = *param_1;
  if (param_1[5] < 0) {
    return;
  }
  thunk_FUN_00015e68();
  return;
}
