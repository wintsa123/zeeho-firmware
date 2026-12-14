// 功能：实现 rtw_hal_periodic_tsf_update_chk：设置、写入或发送数据；调用 _rtw_get_passing_time_ms、_rtw_get_current_time、_rtw_ms_to_systime、rtw_hal_rcr_set_chk_bssid、mod_timer，根据条件分支处理，读写参数对象字段。
// 名称：rtw_hal_periodic_tsf_update_chk
// 地址：0x968a0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_periodic_tsf_update_chk(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(param_1 + 0x14);
  if (*(int *)(iVar4 + 0x11c) == 0) {
    if ((((*(char *)(iVar4 + 0xa64) == '\0') && (*(char *)(iVar4 + 0x108) != '\0')) &&
        (iVar5 = *(int *)(iVar4 + 0x104), iVar5 != 0)) &&
       (((*(byte *)(iVar5 + 0xf89) & 1) != 0 && (*(int *)(iVar5 + 0xf8c) != 0)))) {
      iVar1 = _rtw_get_passing_time_ms();
      if (((int)((uint)*(ushort *)(iVar5 + 0xb0a) * (uint)*(byte *)(iVar5 + 0xf90)) < iVar1) &&
         (iVar5 = (uint)*(ushort *)(iVar5 + 0xb0a) * (uint)*(byte *)(iVar5 + 0xf91), iVar5 != 0)) {
        iVar1 = _rtw_get_current_time();
        iVar2 = _rtw_ms_to_systime(iVar5);
        if (iVar1 + iVar2 == 0) {
          *(undefined4 *)(iVar4 + 0x11c) = 1;
        }
        else {
          *(int *)(iVar4 + 0x11c) = iVar1 + iVar2;
        }
        rtw_hal_rcr_set_chk_bssid(param_1,1);
        mod_timer(iVar4 + 0x120,jiffies + (uint)(iVar5 * 100) / 1000);
      }
    }
  }
  else {
    uVar3 = _rtw_get_current_time();
    iVar5 = _rtw_time_after(uVar3,*(undefined4 *)(iVar4 + 0x11c));
    if (iVar5 != 0) {
      *(undefined4 *)(iVar4 + 0x11c) = 0;
      rtw_hal_rcr_set_chk_bssid(param_1,1);
    }
  }
  return;
}
