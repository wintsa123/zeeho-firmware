// 功能：功能未能确认；可见循环处理逻辑。
// 名称：change_wifi_info_connect_state
// 地址：0x566c2
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::change_wifi_info_connect_state() */

void __thiscall WifiControl::change_wifi_info_connect_state(WifiControl *this)

{
  WifiControl *pWVar1;

  pWVar1 = this + 0x60;
  do {
    if ((*(int *)(*(int *)(this + 0x18) + 4) != 0) && (this[0x30] != (WifiControl)0x0)) {
      this[0x30] = (WifiControl)0x0;
    }
    this = this + 0x20;
  } while (this != pWVar1);
  return;
}
