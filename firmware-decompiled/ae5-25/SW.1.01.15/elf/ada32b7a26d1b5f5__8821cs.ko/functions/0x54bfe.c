// 功能：实现 rtw_ap_parse_sta_ht_ie：解析输入并执行相应处理流程；调用 _rtw_memset、_rtw_memcpy，根据条件分支处理，读写参数对象字段。
// 名称：rtw_ap_parse_sta_ht_ie
// 地址：0x54bfe
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_ap_parse_sta_ht_ie(int param_1,int param_2,int param_3)

{
  *(uint *)(param_2 + 0xbdc) = *(uint *)(param_2 + 0xbdc) & 0xfffff7ff;
  if (*(char *)(param_1 + 0x574) == '\0') {
    return;
  }
  _rtw_memset(param_2 + 0xb57,0,0x1a);
  if ((*(int *)(param_3 + 0xa0) != 0) && (0x19 < *(byte *)(param_3 + 0xa4))) {
    *(uint *)(param_2 + 0xbdc) = *(uint *)(param_2 + 0xbdc) | 0xa00;
    _rtw_memcpy(param_2 + 0xb57,*(undefined4 *)(param_3 + 0xa0),0x1a);
    if ((*(int *)(param_3 + 0xa8) != 0) && (*(char *)(param_3 + 0xac) == '\x16')) {
      _rtw_memcpy(param_2 + 0xb71,*(int *)(param_3 + 0xa8),0x16);
      *(byte *)(param_2 + 0xb56) = *(byte *)(param_2 + 0xb56) | 1;
    }
  }
  return;
}
