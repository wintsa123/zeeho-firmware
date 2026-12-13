// 功能：功能未能确认；可见对 _rtw_memset、_rtw_memcpy 的调用。
// 名称：rtw_ap_parse_sta_ht_ie
// 地址：0x547d6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_ap_parse_sta_ht_ie(int param_1,int param_2,int param_3)

{
  *(uint *)(param_2 + 0xbac) = *(uint *)(param_2 + 0xbac) & 0xfffff7ff;
  if (*(char *)(param_1 + 0x57c) == '\0') {
    return;
  }
  _rtw_memset(param_2 + 0xb77,0,0x1a);
  if ((*(int *)(param_3 + 0xa0) != 0) && (0x19 < *(byte *)(param_3 + 0xa4))) {
    *(uint *)(param_2 + 0xbac) = *(uint *)(param_2 + 0xbac) | 0xa00;
    _rtw_memcpy(param_2 + 0xb77,*(undefined4 *)(param_3 + 0xa0),0x1a);
    if ((*(int *)(param_3 + 0xa8) != 0) && (*(char *)(param_3 + 0xac) == '\x16')) {
      _rtw_memcpy(param_2 + 0xb91,*(int *)(param_3 + 0xa8),0x16);
      *(byte *)(param_2 + 0xb76) = *(byte *)(param_2 + 0xb76) | 1;
    }
  }
  return;
}
