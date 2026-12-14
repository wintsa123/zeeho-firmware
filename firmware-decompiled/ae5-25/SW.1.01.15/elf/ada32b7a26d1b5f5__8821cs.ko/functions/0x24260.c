// 功能：实现 rtw_get_wps_ie：查询、读取或获取所需数据；调用 warn_slowpath_null、_rtw_memcmp、_rtw_memcpy，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw_ieee80…"，根据条件分支处理，包含循环遍历。
// 名称：rtw_get_wps_ie
// 地址：0x24260
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

char * rtw_get_wps_ie(char *param_1,uint param_2,int param_3,int *param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  undefined4 local_24;

  local_24 = 0x4f25000;
  if (param_4 != (int *)0x0) {
    *param_4 = 0;
  }
  if (param_1 == (char *)0x0) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_ieee80211.c",0x4df);
  }
  else if (5 < param_2) {
    cVar2 = *param_1;
    iVar3 = 0;
    pcVar4 = param_1;
    do {
      if ((cVar2 == -0x23) && (iVar1 = _rtw_memcmp(param_1 + iVar3 + 2,&local_24,4), iVar1 == 1)) {
        if (param_3 != 0) {
          _rtw_memcpy(param_3,pcVar4,(byte)param_1[iVar3 + 1] + 2);
        }
        if (param_4 == (int *)0x0) {
          return pcVar4;
        }
        *param_4 = (byte)param_1[iVar3 + 1] + 2;
        return pcVar4;
      }
      iVar3 = iVar3 + (byte)param_1[iVar3 + 1] + 2;
      if (param_2 <= iVar3 + 5U) {
        return (char *)0x0;
      }
      pcVar4 = param_1 + iVar3;
      cVar2 = param_1[iVar3];
    } while (iVar3 + 5U < 0x300);
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_ieee80211.c",0x4ec);
  }
  return (char *)0x0;
}
