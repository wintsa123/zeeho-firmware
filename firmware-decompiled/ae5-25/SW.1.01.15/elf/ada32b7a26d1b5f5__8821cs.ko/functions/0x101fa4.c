// 功能：功能未能确认；可见将 0 写入 DAT_001c9307 的操作。
// 名称：halbtc8821c_wifi_only_set_rfe_type
// 地址：0x101fa4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halbtc8821c_wifi_only_set_rfe_type(int param_1)

{
  _LANCHOR0 = *(byte *)(param_1 + 8) & 0x1f;
  DAT_001c9307 = 0;
  switch(_LANCHOR0) {
  case 1:
    DAT_001c9305 = 1;
    DAT_001c9306 = 1;
    DAT_001c9309 = 0;
    DAT_001c9308 = 1;
    return;
  case 2:
    DAT_001c9305 = 1;
    DAT_001c9306 = 1;
    DAT_001c9309 = 1;
    DAT_001c9308 = 1;
    return;
  case 3:
    DAT_001c9305 = 1;
    DAT_001c9306 = 0;
    DAT_001c9309 = 0;
    DAT_001c9308 = 0;
    return;
  case 4:
    DAT_001c9305 = 1;
    DAT_001c9306 = 0;
    DAT_001c9309 = 1;
    DAT_001c9308 = 0;
    return;
  case 5:
    DAT_001c9305 = 0;
    DAT_001c9306 = 2;
    DAT_001c9309 = 0;
    DAT_001c9308 = 1;
    return;
  case 6:
    DAT_001c9305 = 0;
    DAT_001c9306 = 2;
    DAT_001c9309 = 0;
    DAT_001c9308 = 1;
    return;
  case 7:
    DAT_001c9305 = 1;
    DAT_001c9306 = 0;
    DAT_001c9309 = 1;
    DAT_001c9308 = 1;
    return;
  default:
    DAT_001c9305 = 1;
    DAT_001c9306 = 0;
    DAT_001c9309 = 0;
    DAT_001c9308 = 1;
    return;
  }
}
