// 功能：实现 rtw_macid_get_ch_g：查询、读取或获取所需数据；调用 warn_slowpath_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw_wlan_u…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_macid_get_ch_g
// 地址：0x4126a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_macid_get_ch_g(int param_1,uint param_2)

{
  char cVar1;
  uint uVar2;

  uVar2 = 1 << (param_2 & 0xff);
  if (0x1f < param_2) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_wlan_util.c",0xf38);
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_wlan_util.c",0xf38);
    return -1;
  }
  if ((uVar2 & *(uint *)(param_1 + 0x10)) == 0) {
    if ((uVar2 & *(uint *)(param_1 + 0x14)) == 0) {
      return -1;
    }
    cVar1 = '\x01';
  }
  else {
    cVar1 = '\0';
  }
  return (int)cVar1;
}
