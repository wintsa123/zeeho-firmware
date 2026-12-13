// 功能：功能未能确认。
// 名称：FUN_0006a454
// 地址：0x6a454
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0006a454(int param_1,int *param_2)

{
  int iVar1;

  iVar1 = 0;
  while( true ) {
    if (*param_2 == iVar1) {
      return param_1;
    }
    if (*(char *)(param_1 + iVar1) == '\\') break;
    iVar1 = iVar1 + 1;
  }
  *param_2 = (*param_2 + -1) - iVar1;
  return param_1 + iVar1 + 1;
}
