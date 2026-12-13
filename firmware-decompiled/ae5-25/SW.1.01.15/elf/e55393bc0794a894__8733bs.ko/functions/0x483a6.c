// 功能：功能未能确认。
// 名称：rtw_chinfo_allow_beacon_hint
// 地址：0x483a6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint rtw_chinfo_allow_beacon_hint(char *param_1)

{
  if ((*param_1 == '\0') && ((byte)param_1[1] < 0xc)) {
    return 0;
  }
  return (((byte)param_1[2] ^ 2) & 3) >> 1;
}
