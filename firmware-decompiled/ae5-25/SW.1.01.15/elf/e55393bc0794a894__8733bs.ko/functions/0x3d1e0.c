// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0xf8 处的操作。
// 名称：rtw_mi_buddy_adapter_reset
// 地址：0x3d1e0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_mi_buddy_adapter_reset(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x14);
  if ((*(char *)(iVar1 + 0xfc) != '\0') &&
     (*(int *)(iVar1 + 0xf8) != 0 && param_1 != *(int *)(iVar1 + 0xf8))) {
    *(undefined4 *)(iVar1 + 0xf8) = 0;
  }
  return;
}
