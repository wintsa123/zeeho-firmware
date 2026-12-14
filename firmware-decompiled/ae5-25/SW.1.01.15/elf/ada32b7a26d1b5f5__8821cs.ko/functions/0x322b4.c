// 功能：实现 _issue_probereq：处理相关业务逻辑；调用 rtw_rfctl_is_tx_blocked_by_ch_waiting、_alloc_mgtxmitframe、update_mgntframe_attrib、_rtw_memset、_rtw_memcpy，使用字符串 "%s%sRTW: %s pno_scan_seq_num: %d "，根据条件分支处理，读写参数对象字段。
// 名称：_issue_probereq
// 地址：0x322b4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
_issue_probereq(int param_1,undefined4 *param_2,int param_3,char param_4,char param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char local_49 [7];
  undefined4 local_42;
  undefined2 local_3e;
  int local_3c;
  undefined1 auStack_35 [8];
  undefined1 auStack_2d [9];

  local_3c = 0;
  local_42 = 0xffffffff;
  local_3e = 0xffff;
  local_49[0] = param_4;
  iVar1 = rtw_rfctl_is_tx_blocked_by_ch_waiting(*(int *)(param_1 + 0x14) + 0x670);
  if (iVar1 == 0) {
    iVar1 = _alloc_mgtxmitframe(param_1 + 0x1098,0);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      update_mgntframe_attrib(param_1,iVar1 + 8);
      _rtw_memset(*(undefined4 *)(iVar1 + 0xd8),0,0x70);
      iVar3 = *(int *)(iVar1 + 0xd8);
      if (((*(char *)(param_1 + 0x47c0) == -1) || ((*(uint *)(param_1 + 0x18) & 8) == 0)) ||
         ((*(uint *)(param_1 + 0x18) & 1) != 0)) {
        iVar4 = param_1 + 0x47c8;
      }
      else {
        iVar4 = param_1 + 0x47c0;
      }
      *(undefined2 *)(iVar3 + 0x30) = 0;
      if (param_3 == 0) {
        _rtw_memcpy(iVar3 + 0x34,&local_42,6);
        _rtw_memcpy(iVar3 + 0x40,&local_42,6);
      }
      else {
        _rtw_memcpy(iVar3 + 0x34,param_3,6);
        _rtw_memcpy(iVar3 + 0x40,param_3,6);
      }
      _rtw_memcpy(iVar3 + 0x3a,iVar4,6);
      if (((*(char *)(param_1 + 0x47c0) == -1) || ((*(uint *)(param_1 + 0x18) & 8) == 0)) ||
         ((*(uint *)(param_1 + 0x18) & 1) != 0)) {
        *(ushort *)(iVar3 + 0x46) =
             *(ushort *)(iVar3 + 0x46) & 0xf | *(short *)(param_1 + 0x70c) << 4;
        *(short *)(param_1 + 0x70c) = *(short *)(param_1 + 0x70c) + 1;
      }
      else {
        if (4 < rtw_drv_log_level) {
          printk("%s%sRTW: %s pno_scan_seq_num: %d\n",&_LC1,&_LC1,"_issue_probereq",
                 *(undefined2 *)(param_1 + 0x47c6));
        }
        *(ushort *)(iVar3 + 0x46) =
             *(ushort *)(iVar3 + 0x46) & 0xf | *(short *)(param_1 + 0x47c6) << 4;
        *(undefined2 *)(iVar1 + 0xe) = *(undefined2 *)(param_1 + 0x47c6);
        *(undefined1 *)(iVar1 + 100) = 1;
        *(short *)(param_1 + 0x47c6) = *(short *)(param_1 + 0x47c6) + 1;
      }
      *(ushort *)(iVar3 + 0x30) = *(ushort *)(iVar3 + 0x30) & 0xff03 | 0x40;
      *(undefined4 *)(iVar1 + 0x18) = 0x18;
      if ((param_2 == (undefined4 *)0x0) || ((*(uint *)(param_1 + 0x18) & 0x200) != 0)) {
        uVar2 = rtw_set_ie(iVar3 + 0x48,0,0,0,iVar1 + 0x18);
      }
      else {
        uVar2 = rtw_set_ie(iVar3 + 0x48,0,*param_2,param_2 + 1,iVar1 + 0x18);
      }
      get_rate_set(param_1,auStack_35,&local_3c);
      if (local_3c < 9) {
        uVar2 = rtw_set_ie(uVar2,1,local_3c,auStack_35,iVar1 + 0x18);
      }
      else {
        uVar2 = rtw_set_ie(uVar2,1,8,auStack_35,iVar1 + 0x18);
        uVar2 = rtw_set_ie(uVar2,0x32,local_3c + -8,auStack_2d,iVar1 + 0x18);
      }
      if (local_49[0] != '\0') {
        rtw_set_ie(uVar2,3,1,local_49,iVar1 + 0x18);
      }
      if (((param_5 != '\0') && (*(int *)(param_1 + 0x630) != 0)) &&
         (*(int *)(param_1 + 0x62c) != 0)) {
        _rtw_memcpy();
        *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + *(int *)(param_1 + 0x630);
      }
      *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar1 + 0x18);
      if (param_6 == 0) {
        dump_mgntframe(param_1,iVar1);
        uVar2 = 1;
      }
      else {
        uVar2 = dump_mgntframe_and_wait_ack(param_1,iVar1);
      }
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
