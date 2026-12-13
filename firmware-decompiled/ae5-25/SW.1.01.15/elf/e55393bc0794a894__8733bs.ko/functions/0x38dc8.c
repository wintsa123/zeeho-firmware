// 功能：功能未能确认；可见对 is_client_associated_to_ap、issue_deauth_ex 的调用。
// 名称：disconnect_hdl
// 地址：0x38dc8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 disconnect_hdl(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_11;

  iVar2 = *(int *)(param_1 + 0x14);
  iVar1 = is_client_associated_to_ap();
  if (((iVar1 != 0) && (*(char *)(iVar2 + 0xaf6) == '\0')) && (*(char *)(iVar2 + 0xac8) == '\0')) {
    issue_deauth_ex(param_1,param_1 + 0xb42,3,*param_2 / 100,100);
  }
  if ((*(uint *)(param_1 + 0xa14) & 1) != 0) {
    local_11 = 0;
    rtw_hal_set_hwreg(param_1,7,&local_11);
  }
  rtw_sta_mstatus_report(param_1);
  FUN_0002c858(param_1);
  rtw_free_uc_swdec_pending_queue(param_1);
  return 0;
}
