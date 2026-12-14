// 功能：实现 _issue_action_SM_PS：处理相关业务逻辑；调用 rtw_rfctl_is_tx_blocked_by_ch_waiting、printk、_alloc_mgtxmitframe、update_mgntframe_attrib、_rtw_memset，使用字符串 "%s%sRTW: %s, sm_power_control=%u, NewMimoPsMo…"，根据条件分支处理，读写参数对象字段。
// 名称：_issue_action_SM_PS
// 地址：0x3559c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int _issue_action_SM_PS(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;

  local_19 = 7;
  local_1a = 1;
  local_1b = 0;
  if (param_3 != 3) {
    if (param_3 == 0) {
      local_1b = 1;
    }
    else {
      if (param_3 != 1) {
        return 0;
      }
      local_1b = 3;
    }
  }
  iVar2 = rtw_rfctl_is_tx_blocked_by_ch_waiting(*(int *)(param_1 + 0x14) + 0x668);
  if (iVar2 == 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s, sm_power_control=%u, NewMimoPsMode=%u\n",&_LC1,&_LC1,
             "_issue_action_SM_PS",local_1b,param_3);
    }
    iVar2 = _alloc_mgtxmitframe(param_1 + 0x1038,0);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      update_mgntframe_attrib(param_1,iVar2 + 8);
      _rtw_memset(*(undefined4 *)(iVar2 + 0xd8),0,0x68);
      iVar4 = *(int *)(iVar2 + 0xd8);
      *(undefined2 *)(iVar4 + 0x28) = 0;
      _rtw_memcpy(iVar4 + 0x2c,param_2,6);
      _rtw_memcpy(iVar4 + 0x32,param_1 + 0x4760,6);
      uVar3 = get_my_bssid(param_1 + 0xb3e);
      _rtw_memcpy(iVar4 + 0x38,uVar3,6);
      *(ushort *)(iVar4 + 0x3e) = *(ushort *)(iVar4 + 0x3e) & 0xf | *(short *)(param_1 + 0x6c4) << 4
      ;
      *(short *)(param_1 + 0x6c4) = *(short *)(param_1 + 0x6c4) + 1;
      *(ushort *)(iVar4 + 0x28) = *(ushort *)(iVar4 + 0x28) & 0xff03 | 0xd0;
      puVar1 = (undefined4 *)(iVar2 + 0x18);
      *puVar1 = 0x18;
      uVar3 = rtw_set_fixed_ie(iVar4 + 0x40,1,&local_19,puVar1);
      uVar3 = rtw_set_fixed_ie(uVar3,1,&local_1a,puVar1);
      rtw_set_fixed_ie(uVar3,1,&local_1b,puVar1);
      *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(iVar2 + 0x18);
      if (param_4 == 0) {
        dump_mgntframe(param_1,iVar2);
        iVar2 = 1;
      }
      else {
        iVar2 = dump_mgntframe_and_wait_ack(param_1,iVar2);
        if ((iVar2 != 1) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s, ack to\n",&_LC1,&_LC1,"_issue_action_SM_PS");
        }
      }
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}
