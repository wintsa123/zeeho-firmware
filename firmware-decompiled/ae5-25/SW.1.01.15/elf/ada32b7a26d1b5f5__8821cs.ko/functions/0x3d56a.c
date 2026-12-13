// 功能：功能未能确认。
// 名称：rtw_mi_get_linking_adapter
// 地址：0x3d56a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_mi_get_linking_adapter(int param_1)

{
  int iVar1;

  if (*(char *)(*(int *)(param_1 + 0x14) + 0x108) == '\0') {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x104);
  if (iVar1 == 0) {
    return 0;
  }
  if ((*(uint *)(iVar1 + 0x18) & 0x80) == 0) {
    iVar1 = 0;
  }
  return iVar1;
}
