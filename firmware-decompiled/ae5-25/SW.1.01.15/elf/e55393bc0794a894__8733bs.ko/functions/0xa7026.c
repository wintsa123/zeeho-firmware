// 功能：功能未能确认；可见对 rtw_btcoex_LPS_Leave 的调用。
// 名称：halbtcoutsrc_NormalLps
// 地址：0xa7026
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halbtcoutsrc_NormalLps(int param_1)

{
  if (*(char *)(param_1 + 0x3e) != '\0') {
    *(undefined1 *)(param_1 + 0x3f) = 0;
    rtw_btcoex_LPS_Leave(*(undefined4 *)(param_1 + 4));
    *(undefined1 *)(param_1 + 0x3e) = 0;
  }
  return;
}
