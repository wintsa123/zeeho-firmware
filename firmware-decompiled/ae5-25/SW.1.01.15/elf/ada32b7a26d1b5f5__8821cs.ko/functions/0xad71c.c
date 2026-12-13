// 功能：功能未能确认；可见对 printk、mpt_SetTxPower_Old 的调用。
// 名称：hal_mpt_SetTxPower
// 地址：0xad71c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal_mpt_SetTxPower(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_1 + 0x4558);
  if (5 < *(byte *)(iVar3 + 0x338)) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: RFChipID < RF_CHIP_MAX, the RF chip is not supported - %d\n",&_LC0,&_LC0);
    }
    goto LAB_000ad77a;
  }
  uVar2 = (uint)*(byte *)(*(int *)(param_1 + 0x14) + 1);
  if ((uVar2 < 0x20) && ((0xff00703fU >> uVar2 & 1) != 0)) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: ===> MPT_ProSetTxPower: Old\n",&_LC0,&_LC0);
    }
    mpt_SetTxPower_Old(param_1,0,param_1 + 0x3672);
    mpt_SetTxPower_Old(param_1,2,param_1 + 0x3672);
  }
  else {
    iVar4 = param_1 + 0x3672;
    mpt_SetTxPower(param_1,0,iVar4);
    mpt_SetTxPower(param_1,1,iVar4);
    mpt_SetTxPower(param_1,3,iVar4);
    cVar1 = *(char *)(*(int *)(param_1 + 0x14) + 1);
    uVar2 = (uint)(byte)(cVar1 - 6);
    if (uVar2 < 0x20) {
      if ((0xe003fe3fU >> uVar2 & 1) != 0) {
LAB_000ad7c4:
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: ===> MPT_ProSetTxPower: Jaguar/Jaguar2\n",&_LC0,&_LC0);
        }
        mpt_SetTxPower(param_1,4,iVar4);
      }
    }
    else if ((byte)(cVar1 - 0x2aU) < 6) goto LAB_000ad7c4;
  }
  rtw_hal_set_txpwr_done(param_1);
LAB_000ad77a:
  odm_clear_txpowertracking_state(iVar3 + 0x4178);
  return;
}
