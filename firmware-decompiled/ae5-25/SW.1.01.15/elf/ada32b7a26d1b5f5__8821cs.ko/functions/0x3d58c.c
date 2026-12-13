// 功能：功能未能确认；可见循环处理逻辑。
// 名称：rtw_is_cck_rate
// 地址：0x3d58c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_is_cck_rate(byte param_1)

{
  byte *pbVar2;
  byte *pbVar1;

  pbVar2 = &WIFI_CCKRATES;
  do {
    pbVar1 = pbVar2 + 1;
    if (((*pbVar2 ^ param_1) & 0x7f) == 0) {
      return 1;
    }
    pbVar2 = pbVar1;
  } while (pbVar1 != (byte *)&WIFI_OFDMRATES);
  return 0;
}
