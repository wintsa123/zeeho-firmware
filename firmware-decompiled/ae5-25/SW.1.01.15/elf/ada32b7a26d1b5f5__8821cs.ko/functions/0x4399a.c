// 功能：功能未能确认；可见对 rtw_get_ie、rtw_update_drv_vht_cap 的调用。
// 名称：rtw_check_vht_ies
// 地址：0x4399a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_check_vht_ies(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_1c [4];

  iVar2 = *(int *)(param_2 + 0x88) + -0xc;
  iVar1 = rtw_get_ie(param_2 + 0x98,0xbf,auStack_1c,iVar2);
  iVar2 = rtw_get_ie(param_2 + 0x98,0xc0,auStack_1c,iVar2);
  rtw_update_drv_vht_cap(param_1,iVar1);
  rtw_set_vht_ext_cap(param_1,param_2);
  if (iVar1 != 0) {
    _rtw_memcpy(param_1 + 0x5fa,iVar1 + 2,0xc);
  }
  if (iVar2 != 0) {
    _rtw_memcpy(param_1 + 0x606,iVar2 + 2,5);
  }
  rtw_remove_bcn_ie(param_1,param_2,0xc3);
  return;
}
