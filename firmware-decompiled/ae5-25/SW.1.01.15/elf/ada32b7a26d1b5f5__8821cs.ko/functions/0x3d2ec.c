// 功能：功能未能确认；可见对 warn_slowpath_null 的调用。
// 名称：rtw_get_iface_by_id
// 地址：0x3d2ec
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_get_iface_by_id(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_1 == 0 || param_2 != 0) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_mi.c",0x503,param_3,param_4,param_4);
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x104);
  }
  return uVar1;
}
