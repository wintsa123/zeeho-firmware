// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x104 处的操作。
// 名称：rtw_mi_buddy_adapter_reset
// 地址：0x3d138
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_mi_buddy_adapter_reset(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x14);
  if ((*(char *)(iVar1 + 0x108) != '\0') &&
     (*(int *)(iVar1 + 0x104) != 0 && param_1 != *(int *)(iVar1 + 0x104))) {
    *(undefined4 *)(iVar1 + 0x104) = 0;
  }
  return;
}
