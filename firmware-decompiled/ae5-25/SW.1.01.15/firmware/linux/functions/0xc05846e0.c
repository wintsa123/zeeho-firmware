// 功能：功能未能确认。
// 名称：store_drivers_autoprobe
// 地址：0xc05846e0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 store_drivers_autoprobe(int param_1,char *param_2,undefined4 param_3)

{
  if (*param_2 == '0') {
    *(byte *)(*(int *)(param_1 + 0x48) + 0x7c) = *(byte *)(*(int *)(param_1 + 0x48) + 0x7c) & 0xfe;
  }
  else {
    *(byte *)(*(int *)(param_1 + 0x48) + 0x7c) = *(byte *)(*(int *)(param_1 + 0x48) + 0x7c) | 1;
  }
  return param_3;
}
