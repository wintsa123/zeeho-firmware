// 功能：实现 issue_action_SA_Query：查询、读取或获取所需数据；调用 rtw_rfctl_is_tx_blocked_by_ch_waiting、printk、_alloc_mgtxmitframe、update_mgntframe_attrib、_rtw_memset，使用字符串 "%s%sRTW: %s, %04x "，根据条件分支处理，读写参数对象字段。
// 名称：issue_action_SA_Query
// 地址：0x34788
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void issue_action_SA_Query
               (int param_1,int param_2,char param_3,undefined2 param_4,undefined1 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 local_24;
  char local_21 [8];
  undefined1 local_19;

  local_19 = 8;
  local_24 = param_4;
  local_21[0] = param_3;
  iVar2 = rtw_rfctl_is_tx_blocked_by_ch_waiting(*(int *)(param_1 + 0x14) + 0x670);
  if (iVar2 == 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s, %04x\n",&_LC1,&_LC1,"issue_action_SA_Query",local_24);
    }
    iVar2 = _alloc_mgtxmitframe(param_1 + 0x1098,0);
    if (iVar2 == 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s: alloc_mgtxmitframe fail\n",&_LC1,&_LC1,"issue_action_SA_Query");
      }
    }
    else {
      update_mgntframe_attrib(param_1,iVar2 + 8);
      *(undefined1 *)(iVar2 + 0xc2) = param_5;
      _rtw_memset(*(undefined4 *)(iVar2 + 0xd8),0,0x70);
      iVar4 = *(int *)(iVar2 + 0xd8);
      *(undefined2 *)(iVar4 + 0x30) = 0;
      if (param_2 == 0) {
        uVar3 = get_my_bssid(param_1 + 0xb86);
        _rtw_memcpy(iVar4 + 0x34,uVar3,6);
      }
      else {
        _rtw_memcpy(iVar4 + 0x34,param_2,6);
      }
      _rtw_memcpy(iVar4 + 0x3a,param_1 + 0x47c8,6);
      uVar3 = get_my_bssid(param_1 + 0xb86);
      _rtw_memcpy(iVar4 + 0x40,uVar3,6);
      *(ushort *)(iVar4 + 0x46) = *(ushort *)(iVar4 + 0x46) & 0xf | *(short *)(param_1 + 0x70c) << 4
      ;
      *(short *)(param_1 + 0x70c) = *(short *)(param_1 + 0x70c) + 1;
      *(ushort *)(iVar4 + 0x30) = *(ushort *)(iVar4 + 0x30) & 0xff03 | 0xd0;
      puVar1 = (undefined4 *)(iVar2 + 0x18);
      *puVar1 = 0x18;
      uVar3 = rtw_set_fixed_ie(iVar4 + 0x48,1,&local_19,puVar1);
      uVar3 = rtw_set_fixed_ie(uVar3,1,local_21,puVar1);
      if (local_21[0] == '\0') {
        rtw_set_fixed_ie(uVar3,2,param_1 + 0x70e,puVar1);
        *(short *)(param_1 + 0x70e) = *(short *)(param_1 + 0x70e) + 1;
        if ((*(char *)(iVar2 + 0xc2) == '\0') &&
           (iVar4 = rtw_get_stainfo(param_1 + 0x13b8,iVar4 + 0x34), iVar4 != 0)) {
          mod_timer(iVar4 + 0x28c,jiffies + 100);
        }
      }
      else if (local_21[0] == '\x01') {
        rtw_set_fixed_ie(uVar3,2,&local_24,puVar1);
      }
      *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(iVar2 + 0x18);
      dump_mgntframe(param_1,iVar2);
    }
  }
  return;
}
