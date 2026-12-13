// 功能：功能未能确认；可见对 rtw_btcoex_IsBTCoexCtrlAMPDUSize、rtw_btcoex_GetAMPDUSize 的调用。
// 名称：rtw_rx_ampdu_size
// 地址：0x2e348
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

byte rtw_rx_ampdu_size(int param_1)

{
  byte bVar1;
  int iVar2;
  uint local_c;

  iVar2 = rtw_btcoex_IsBTCoexCtrlAMPDUSize();
  if (iVar2 == 1) {
    bVar1 = rtw_btcoex_GetAMPDUSize(param_1);
  }
  else if ((*(char *)(param_1 + 0x740) == '\0' || *(char *)(param_1 + 0x740) == '\f') ||
          (bVar1 = *(byte *)(param_1 + 0x761), bVar1 == 0xff)) {
    if (*(byte *)(param_1 + 0x487b) == 0xff) {
      rtw_hal_get_def_var(param_1,0x16,&local_c);
    }
    else {
      local_c = (uint)*(byte *)(param_1 + 0x487b);
    }
    if (local_c == 3) {
      return 0x40;
    }
    if (local_c == 2) {
      return 0x20;
    }
    if (local_c == 1) {
      return 0x10;
    }
    if (local_c == 0) {
      return 8;
    }
    return 0x40;
  }
  if ((bVar1 & 0x80) != 0) {
    bVar1 = 0x7f;
  }
  return bVar1;
}
