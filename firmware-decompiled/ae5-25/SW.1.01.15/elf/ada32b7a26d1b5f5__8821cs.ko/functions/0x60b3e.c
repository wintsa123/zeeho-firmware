// 功能：功能未能确认；可见对 hal_btcoex_LpsNotify 的调用。
// 名称：rtw_btcoex_LpsNotify
// 地址：0x60b3e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_btcoex_LpsNotify(int param_1)

{
  if (*(char *)(*(int *)(param_1 + 0x4558) + 0x781) != '\0') {
    hal_btcoex_LpsNotify();
  }
  return;
}
