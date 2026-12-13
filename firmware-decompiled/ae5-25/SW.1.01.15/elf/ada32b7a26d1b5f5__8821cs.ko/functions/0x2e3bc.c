// 功能：功能未能确认；可见对 rtw_btcoex_IsBTCoexRejectAMPDU 的调用。
// 名称：rtw_rx_ampdu_is_accept
// 地址：0x2e3bc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_rx_ampdu_is_accept(int param_1)

{
  int iVar1;
  bool bVar2;

  if (*(char *)(param_1 + 0x487d) != -1) {
    return *(char *)(param_1 + 0x487d) != '\0';
  }
  iVar1 = rtw_btcoex_IsBTCoexRejectAMPDU();
  if (iVar1 == 1) {
    bVar2 = false;
  }
  else if ((*(char *)(param_1 + 0x740) == '\0' || *(char *)(param_1 + 0x740) == '\f') ||
          (*(char *)(param_1 + 0x760) == -1)) {
    bVar2 = false;
    if (*(char *)(param_1 + 0xb1f) != '\0') {
      bVar2 = true;
    }
  }
  else {
    bVar2 = *(char *)(param_1 + 0x760) != '\0';
  }
  return bVar2;
}
