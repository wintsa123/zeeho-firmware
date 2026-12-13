// 功能：功能未能确认；可见对 hal_btcoex_ScanNotify 的调用。
// 名称：rtw_btcoex_ScanNotify
// 地址：0x604bc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_btcoex_ScanNotify(int param_1,int param_2)

{
  if ((*(char *)(*(int *)(param_1 + 0x44f0) + 0x4a5) != '\0') &&
     ((param_2 != 0 || (*(short *)(*(int *)(param_1 + 0x14) + 0x108) == 0)))) {
    hal_btcoex_ScanNotify();
  }
  return;
}
