// 功能：实现 rtw_set_chbw_hdl：设置、写入或发送数据；调用 rtw_mi_get_ld_sta_ifbmp、printk、s、LeaveAllPowerSaveModeDirect、set_channel_bwmode，使用字符串 "%s%sRTW: %s(%s) ch:%u, bw:%u, ch_offset:%u "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_set_chbw_hdl
// 地址：0x3b8dc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_set_chbw_hdl(int param_1,byte *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19 [5];

  uVar1 = rtw_mi_get_ld_sta_ifbmp();
  iVar4 = *(int *)(param_1 + 0x14);
  if (param_2 == (byte *)0x0) {
    uVar2 = 4;
  }
  else {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s) ch:%u, bw:%u, ch_offset:%u\n",&_LC1,&_LC1,"rtw_set_chbw_hdl",
             *(undefined4 *)(param_1 + 0x46a4),*param_2,param_2[1],param_2[2]);
    }
    if ((((uVar1 != 0) && (*(char *)(iVar4 + 0x108) != '\0')) &&
        (iVar3 = *(int *)(iVar4 + 0x104), iVar3 != 0)) &&
       ((uVar1 >> *(sbyte *)(iVar3 + 0x47dc) & 1) != 0)) {
      *(byte *)(iVar3 + 0x710) = *param_2;
      *(byte *)(iVar3 + 0x711) = param_2[1];
      *(byte *)(iVar3 + 0x712) = param_2[2];
      *(uint *)(iVar3 + 0x16d) = (uint)*param_2;
    }
    LeaveAllPowerSaveModeDirect(param_1);
    set_channel_bwmode(param_1,*param_2,param_2[2],param_2[1]);
    rtw_mi_get_ch_setting_union(param_1,local_19,&local_1a,&local_1b);
    rtw_mi_update_union_chan_inf(param_1,local_19[0],local_1b,local_1a);
    rtw_rfctl_update_op_mode(iVar4 + 0x670,0);
    uVar2 = 0;
  }
  return uVar2;
}
