// 功能：实现 dvobj_get_port0_adapter：查询、读取或获取所需数据；调用 warn_slowpath_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw_wlan_u…"，根据条件分支处理，读写参数对象字段。
// 名称：dvobj_get_port0_adapter
// 地址：0x41eac
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int dvobj_get_port0_adapter(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;

  bVar1 = *(byte *)(param_1 + 0xfc);
  uVar3 = param_4;
  if (bVar1 != 0) {
    iVar2 = *(int *)(param_1 + 0xf8);
    uVar3 = (uint)*(byte *)(iVar2 + 0x4773);
    if (uVar3 == 0) {
      return iVar2;
    }
    if (1 < bVar1) {
      return iVar2;
    }
  }
  warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_wlan_util.c",0x1209,bVar1,uVar3,param_4
                    );
  return 0;
}
