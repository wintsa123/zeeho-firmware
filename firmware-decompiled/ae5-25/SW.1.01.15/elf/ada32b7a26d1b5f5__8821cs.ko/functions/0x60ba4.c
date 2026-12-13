// 功能：功能未能确认；可见对 hal_btcoex_SpecialPacketNotify 的调用。
// 名称：rtw_btcoex_SpecialPacketNotify
// 地址：0x60ba4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_btcoex_SpecialPacketNotify(int param_1)

{
  if (*(char *)(*(int *)(param_1 + 0x4558) + 0x781) != '\0') {
    hal_btcoex_SpecialPacketNotify();
  }
  return;
}
