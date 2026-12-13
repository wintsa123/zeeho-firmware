// 功能：功能未能确认；可见对 hal_btcoex_ScanNotify 的调用。
// 名称：rtw_btcoex_ScanNotify
// 地址：0x60b54
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_btcoex_ScanNotify(int param_1,int param_2)

{
  if ((*(char *)(*(int *)(param_1 + 0x4558) + 0x781) != '\0') &&
     ((param_2 != 0 || (*(short *)(*(int *)(param_1 + 0x14) + 0x114) == 0)))) {
    hal_btcoex_ScanNotify();
  }
  return;
}
