// 功能：功能未能确认。
// 名称：FUN_000cb99c
// 地址：0xcb99c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000cb99c(int param_1,int *param_2,int param_3)

{
  int iVar1;

  iVar1 = 0;
  while( true ) {
    if (*param_2 <= iVar1) {
      *(int *)(param_1 + *param_2 * 4) = param_3;
      *param_2 = *param_2 + 1;
      return;
    }
    if (*(int *)(param_1 + iVar1 * 4) == param_3) break;
    iVar1 = iVar1 + 1;
  }
  return;
}
