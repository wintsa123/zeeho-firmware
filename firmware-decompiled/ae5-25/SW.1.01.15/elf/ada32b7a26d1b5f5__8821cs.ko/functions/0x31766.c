// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtw_rfctl_is_tx_blocked_by_ch_waiting、_alloc_mgtxmitframe、update_mgntframe_attrib、_rtw_memset、_rtw_memcpy，使用字符串 "%s%sRTW: BA_starting_seqctrl = %d for TID=%d "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00031766
// 地址：0x31766
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
FUN_00031766(int param_1,undefined4 param_2,char param_3,uint param_4,byte param_5,
            undefined1 param_6,byte param_7,int param_8)

{
  undefined4 *puVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char cVar7;
  char cVar6;
  short sVar8;
  int iVar9;
  char local_29;
  short local_28 [3];
  char local_21;

  local_21 = '\x03';
  local_29 = param_3;
  iVar3 = rtw_rfctl_is_tx_blocked_by_ch_waiting(*(int *)(param_1 + 0x14) + 0x670);
  if (iVar3 == 0) {
    iVar3 = _alloc_mgtxmitframe(param_1 + 0x1098,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      update_mgntframe_attrib(param_1,iVar3 + 8);
      _rtw_memset(*(undefined4 *)(iVar3 + 0xd8),0,0x70);
      iVar9 = *(int *)(iVar3 + 0xd8);
      *(undefined2 *)(iVar9 + 0x30) = 0;
      _rtw_memcpy(iVar9 + 0x34,param_2,6);
      _rtw_memcpy(iVar9 + 0x3a,param_1 + 0x47c8,6);
      uVar4 = get_my_bssid(param_1 + 0xb86);
      _rtw_memcpy(iVar9 + 0x40,uVar4,6);
      *(ushort *)(iVar9 + 0x46) = *(ushort *)(iVar9 + 0x46) & 0xf | *(short *)(param_1 + 0x70c) << 4
      ;
      *(short *)(param_1 + 0x70c) = *(short *)(param_1 + 0x70c) + 1;
      *(ushort *)(iVar9 + 0x30) = *(ushort *)(iVar9 + 0x30) & 0xff03 | 0xd0;
      puVar1 = (undefined4 *)(iVar3 + 0x18);
      *puVar1 = 0x18;
      uVar4 = rtw_set_fixed_ie(iVar9 + 0x48,1,&local_21,puVar1);
      uVar4 = rtw_set_fixed_ie(uVar4,1,&local_29,puVar1);
      if (local_21 == '\x03') {
        iVar9 = param_1 + 0x13b8;
        if (local_29 == '\x01') {
          uVar4 = rtw_set_fixed_ie(uVar4,1,param_1 + 0xb37,puVar1);
          uVar4 = rtw_set_fixed_ie(uVar4,2,&param_6,puVar1);
          uVar2 = (ushort)((param_4 & 0xf) << 2);
          local_28[2] = *(ushort *)(param_1 + 0xb38) & 3 | uVar2 | (ushort)param_5 << 6;
          if (*(char *)(param_1 + 0x2edb) == '\0') {
            if (*(char *)(param_1 + 0x2ebc) == '\0') {
              local_28[2] = *(ushort *)(param_1 + 0xb38) & 2 | uVar2 | (ushort)param_5 << 6;
            }
            else if (*(char *)(param_1 + 0x2ebc) == '\x01') {
              local_28[2] = local_28[2] | 1;
            }
          }
          iVar9 = rtw_get_stainfo(iVar9,param_2);
          if ((iVar9 != 0) && ((*(uint *)(iVar9 + 0xbdc) & 0x20000) != 0)) {
            local_28[2] = local_28[2] & 0xfffe;
          }
          uVar4 = rtw_set_fixed_ie(uVar4,2,local_28 + 2,puVar1);
          rtw_set_fixed_ie(uVar4,2,param_1 + 0xb3a,puVar1);
        }
        else if (local_29 == '\x02') {
          local_28[2] = (param_7 & 1) << 0xb | (ushort)(param_4 << 0xc);
          uVar4 = rtw_set_fixed_ie(uVar4,2,local_28 + 2,puVar1);
          rtw_set_fixed_ie(uVar4,2,&param_6,puVar1);
        }
        else if (local_29 == '\0') {
          cVar6 = *(char *)(param_1 + 0xb1e);
          do {
            cVar7 = cVar6 + '\x01';
            cVar6 = '\0';
          } while (cVar7 == '\0');
          *(char *)(param_1 + 0xb1e) = cVar7;
          uVar4 = rtw_set_fixed_ie(uVar4,1,param_1 + 0xb1e,puVar1);
          local_28[2] = (ushort)((param_4 & 0xf) << 2) | 0x1002;
          iVar5 = rtw_get_stainfo(iVar9,param_2);
          if ((iVar5 != 0) && ((*(uint *)(iVar5 + 0xbdc) & 0x20000) != 0)) {
            local_28[2] = local_28[2] & 0xfffe;
          }
          uVar4 = rtw_set_fixed_ie(uVar4,2,local_28 + 2,puVar1);
          local_28[1] = 5000;
          uVar4 = rtw_set_fixed_ie(uVar4,2,local_28 + 1,puVar1);
          iVar9 = rtw_get_stainfo(iVar9,param_2);
          if (iVar9 != 0) {
            iVar9 = iVar9 + (param_4 & 7) * 2;
            sVar8 = (*(ushort *)(iVar9 + 0xf4) & 0xfff) + 1;
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: BA_starting_seqctrl = %d for TID=%d\n",&_LC1,&_LC1,sVar8,param_4 & 7)
              ;
            }
            *(short *)(iVar9 + 0xb20) = sVar8;
            local_28[0] = sVar8 * 0x10;
          }
          rtw_set_fixed_ie(uVar4,2,local_28,puVar1);
        }
      }
      *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)(iVar3 + 0x18);
      if (param_8 == 0) {
        dump_mgntframe(param_1,iVar3);
        uVar4 = 1;
      }
      else {
        uVar4 = dump_mgntframe_and_wait_ack(param_1,iVar3);
      }
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
