// 功能：功能未能确认；可见对 hal_btcoex_BtInfoNotify 的调用。
// 名称：rtw_btcoex_BtInfoNotify
// 地址：0x60be6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_btcoex_BtInfoNotify(int param_1)

{
  if (*(char *)(*(int *)(param_1 + 0x4558) + 0x781) != '\0') {
    hal_btcoex_BtInfoNotify();
  }
  return;
}
