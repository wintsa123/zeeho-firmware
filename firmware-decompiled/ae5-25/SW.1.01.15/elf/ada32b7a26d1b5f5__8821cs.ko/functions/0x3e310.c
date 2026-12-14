// 功能：实现 _rtw_camid_is_gk：检查条件或比较数据并返回判断结果；调用 _rtw_sec_camid_is_used、warn_slowpath_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw_wlan_u…"，根据条件分支处理，读写参数对象字段。
// 名称：_rtw_camid_is_gk
// 地址：0x3e310
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint _rtw_camid_is_gk(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x14);
  if (param_2 < *(byte *)(iVar3 + 0x358)) {
    iVar1 = _rtw_sec_camid_is_used(iVar3 + 0x350);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = (*(ushort *)(param_2 * 0x18 + iVar3 + 0x36c) & 0x7f) >> 6;
    }
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_wlan_util.c",1000,param_3,
                       (uint)*(byte *)(iVar3 + 0x358),param_4);
    uVar2 = 0;
  }
  return uVar2;
}
