// 功能：功能未能确认；可见对 hal_btcoex_WLRFKNotify 的调用。
// 名称：rtw_btcoex_WLRFKNotify
// 地址：0x60bd0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_btcoex_WLRFKNotify(int param_1)

{
  if (*(char *)(*(int *)(param_1 + 0x4558) + 0x781) != '\0') {
    hal_btcoex_WLRFKNotify();
  }
  return;
}
