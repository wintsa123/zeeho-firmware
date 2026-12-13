// 功能：功能未能确认。
// 名称：rtw_mi_get_ld_sta_ifbmp
// 地址：0x3d50c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_mi_get_ld_sta_ifbmp(int param_1)

{
  int iVar1;

  if ((*(char *)(*(int *)(param_1 + 0x14) + 0x108) == '\0') ||
     (iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x104), iVar1 == 0)) {
    return false;
  }
  return (*(uint *)(iVar1 + 0x18) & 9) == 9;
}
