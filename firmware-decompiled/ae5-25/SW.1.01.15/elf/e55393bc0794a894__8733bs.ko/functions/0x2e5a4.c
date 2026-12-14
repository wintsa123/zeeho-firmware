// 功能：实现 rtw_rx_ampdu_size：检查条件或比较数据并返回判断结果；调用 rtw_btcoex_IsBTCoexCtrlAMPDUSize、rtw_btcoex_GetAMPDUSize、rtw_hal_get_def_var，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_rx_ampdu_size
// 地址：0x2e5a4
// 组件：8733bs.ko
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
  else if ((*(char *)(param_1 + 0x6f8) == '\0' || *(char *)(param_1 + 0x6f8) == '\f') ||
          (bVar1 = *(byte *)(param_1 + 0x719), bVar1 == 0xff)) {
    if (*(byte *)(param_1 + 0x4813) == 0xff) {
      rtw_hal_get_def_var(param_1,0x16,&local_c);
    }
    else {
      local_c = (uint)*(byte *)(param_1 + 0x4813);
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
