// 功能：实现 ips_leave：处理相关业务逻辑；调用 _rtw_down_sema、_ips_leave、rtw_fw_ps_state、printk、_rtw_up_sema，使用字符串 "%s%sRTW: ips leave doesn\'t leave 32k "，根据条件分支处理，读写参数对象字段。
// 名称：ips_leave
// 地址：0x4291a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int ips_leave(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x14);
  _rtw_down_sema(iVar3 + 0xb74);
  iVar1 = _ips_leave(param_1);
  iVar2 = rtw_fw_ps_state(param_1);
  if (iVar2 == 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: ips leave doesn\'t leave 32k\n",&_LC0,&_LC0,rtw_drv_log_level,param_4);
    }
    *(int *)(iVar3 + 0x5c) = *(int *)(iVar3 + 0x5c) + 1;
  }
  _rtw_up_sema(iVar3 + 0xb74);
  if (iVar1 == 1) {
    odm_dm_reset(*(int *)(param_1 + 0x44f0) + 0x3e98);
    rtw_btcoex_IpsNotify(param_1,0);
  }
  return iVar1;
}
