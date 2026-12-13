// 功能：功能未能确认；可见对 hal_btcoex_BtMpRptNotify 的调用。
// 名称：rtw_btcoex_BtMpRptNotify
// 地址：0x60bfc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_btcoex_BtMpRptNotify(int param_1)

{
  if ((*(char *)(*(int *)(param_1 + 0x4558) + 0x781) != '\0') &&
     (*(char *)(param_1 + 0x2af5) != '\x01')) {
    hal_btcoex_BtMpRptNotify();
  }
  return;
}
