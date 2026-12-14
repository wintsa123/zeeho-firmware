// 功能：实现 rtw_get_wfd_ie：查询、读取或获取所需数据；调用 _rtw_memcmp、_rtw_memcpy、warn_slowpath_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw_ieee80…"，根据条件分支处理，包含循环遍历。
// 名称：rtw_get_wfd_ie
// 地址：0x25976
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

char * rtw_get_wfd_ie(char *param_1,uint param_2,int param_3,int *param_4)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 local_24;

  local_24 = 0xa9a6f50;
  if (param_4 != (int *)0x0) {
    *param_4 = 0;
  }
  uVar3 = param_2 >> 0x1f;
  if (param_1 == (char *)0x0) {
    uVar3 = 1;
  }
  if (uVar3 == 0) {
    if ((param_2 != 0) && (5 < param_2)) {
      cVar2 = *param_1;
      iVar4 = 0;
      pcVar5 = param_1;
      do {
        if ((cVar2 == -0x23) && (iVar1 = _rtw_memcmp(param_1 + iVar4 + 2,&local_24,4), iVar1 == 1))
        {
          if (param_3 != 0) {
            _rtw_memcpy(param_3,pcVar5,(byte)param_1[iVar4 + 1] + 2);
          }
          if (param_4 == (int *)0x0) {
            return pcVar5;
          }
          *param_4 = (byte)param_1[iVar4 + 1] + 2;
          return pcVar5;
        }
        iVar4 = iVar4 + (byte)param_1[iVar4 + 1] + 2;
        if (param_2 <= iVar4 + 5U) {
          return (char *)0x0;
        }
        pcVar5 = param_1 + iVar4;
        cVar2 = param_1[iVar4];
      } while (iVar4 + 5U < 0x300);
      warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_ieee80211.c",0xaa6);
    }
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_ieee80211.c",0xa99);
  }
  return (char *)0x0;
}
