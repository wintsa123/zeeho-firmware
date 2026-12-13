// 功能：功能未能确认；可见对 _rtw_memset 的调用。
// 名称：rtw_init_wifi_display_info
// 地址：0x5d506
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_init_wifi_display_info(int param_1)

{
  *(undefined2 *)(param_1 + 0x44ce) = 0x22a;
  *(undefined2 *)(param_1 + 0x44d0) = 0;
  *(undefined2 *)(param_1 + 0x44d2) = 0;
  *(undefined2 *)(param_1 + 0x44d4) = 0;
  *(undefined2 *)(param_1 + 0x44cc) = 0;
  *(undefined1 *)(param_1 + 0x44e0) = 1;
  *(undefined4 *)(param_1 + 0x44e4) = 0;
  *(undefined1 *)(param_1 + 0x44d6) = 1;
  *(undefined1 *)(param_1 + 0x44df) = 0;
  _rtw_memset(param_1 + 0x44d7,0,4);
  _rtw_memset(param_1 + 0x44db,0,4);
  return 1;
}
