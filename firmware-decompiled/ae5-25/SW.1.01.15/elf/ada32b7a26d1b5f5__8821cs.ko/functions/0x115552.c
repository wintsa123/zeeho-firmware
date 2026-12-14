// 功能：实现 MPT_PwrCtlDM：处理相关业务逻辑；调用 printk、halrf_cmn_info_get、halrf_cmn_info_set、halrf_set_pwr_track、_rtw_memset，使用字符串 "%s%sRTW: in Thermal tracking off "，根据条件分支处理，读写参数对象字段。
// 名称：MPT_PwrCtlDM
// 地址：0x115552
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void MPT_PwrCtlDM(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_44 [12];
  code *local_38;

  iVar3 = *(int *)(param_1 + 0x4558);
  iVar2 = iVar3 + 0x4178;
  *(bool *)(param_1 + 0x3fee) = param_2 == 3;
  if (param_2 == 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: in Thermal tracking off\n",&_LC85,&_LC85);
    }
    uVar1 = halrf_cmn_info_get(iVar2,0);
    halrf_cmn_info_set(iVar2,0,uVar1 & 0xfffffffe,0);
    halrf_cmn_info_set(iVar2,0xd,0,0);
    halrf_set_pwr_track(iVar2,0);
    *(undefined1 *)(iVar3 + 0x53f7) = 0;
    *(bool *)(param_1 + 0x31e2) = (byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 0x2aU) < 3;
    _rtw_memset(auStack_44,0,0x2c);
    configure_txpower_track(iVar2,auStack_44);
    odm_clear_txpowertracking_state(iVar2);
    if (local_38 != (code *)0x0) {
      iVar3 = *(int *)(iVar3 + 0x41c8);
      if (iVar3 == 0x400) {
        (*local_38)(iVar2,2,0);
      }
      else if (iVar3 == 0x800) {
        (*local_38)(iVar2,0,0);
        hal_mpt_SetTxPower(param_1);
      }
      else if (iVar3 == 0x20000) {
        (*local_38)(iVar2,2,0);
        (*local_38)(iVar2,2,1,0);
      }
      else {
        (*local_38)(iVar2,0,0);
        (*local_38)(iVar2,0,1);
      }
    }
  }
  else {
    uVar1 = halrf_cmn_info_get(iVar2,0);
    halrf_cmn_info_set(iVar2,0,uVar1 | 1,0);
    halrf_cmn_info_set(iVar2,0xd,param_2,0);
    halrf_set_pwr_track(iVar2,(param_2 & 0xfffffffd) == 1);
    *(char *)(iVar3 + 0x53f7) = (char)param_2;
    *(undefined1 *)(param_1 + 0x31e2) = 1;
  }
  return;
}
