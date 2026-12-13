// 功能：功能未能确认；可见对 phydm_fwoffload_ability_clear、rtw_sctx_init 的调用。
// 名称：rtw_hal_update_iqk_fw_offload_cap
// 地址：0xa62ca
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_update_iqk_fw_offload_cap(int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x4558);
  iVar2 = iVar3 + 0x4178;
  if (*(char *)(iVar3 + 0x82f4) == '\0') {
    phydm_fwoffload_ability_clear(iVar2,2);
  }
  else {
    rtw_sctx_init(iVar3 + 0x82f8,0);
    phydm_fwoffload_ability_init(iVar2,2);
  }
  if (3 < rtw_drv_log_level) {
    pcVar1 = "enable";
    if (*(char *)(iVar3 + 0x82f4) == '\0') {
      pcVar1 = "disable";
    }
    printk("%s%sRTW: IQK FW offload:%s\n",&_LC2,&_LC2,pcVar1);
  }
  iVar3 = rtw_mi_check_status(param_1,0);
  if (iVar3 != 0) {
    LPS_Leave(param_1,"SWITCH_IQK_OFFLOAD");
    halrf_iqk_trigger(iVar2,0);
  }
  return;
}
