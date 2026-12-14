// 功能：实现 rtw_camid_set：设置、写入或发送数据；调用 warn_slowpath_null、__local_bh_enable_ip，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw_wlan_u…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_camid_set
// 地址：0x3e778
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_camid_set(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_8;

  iVar1 = *(int *)(param_1 + 0x14);
  *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) + 0x200;
  uStack_8 = param_4;
  if (param_2 < *(byte *)(iVar1 + 0x358)) {
    if (param_2 < 0x20) {
      *(uint *)(iVar1 + 0x35c) = *(uint *)(iVar1 + 0x35c) | 1 << (param_2 & 0xff);
    }
    else {
      warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_wlan_util.c",0x363);
    }
  }
  __local_bh_enable_ip(0x3e7aa,0x200);
  return;
}
