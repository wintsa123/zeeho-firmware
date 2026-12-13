// 功能：功能未能确认；可见对 warn_slowpath_null 的调用。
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
