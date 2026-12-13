// 功能：功能未能确认；可见对 rtw_hal_ch_sw_iqk_info_search、rtw_hal_set_hwreg 的调用。
// 名称：rtw_hal_ch_sw_iqk_info_backup
// 地址：0x96fc4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_ch_sw_iqk_info_backup(int param_1)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x44f0);
  uVar1 = rtw_hal_ch_sw_iqk_info_search
                    (param_1,*(undefined1 *)(iVar5 + 0x48),*(undefined1 *)(iVar5 + 0x40));
  if ((uVar1 & 0xff) < 5) {
    rtw_hal_set_hwreg(param_1,0x5d,uVar1 * 0xa4 + iVar5 + 0x12424);
  }
  else {
    iVar2 = 0;
    pcVar3 = (char *)(iVar5 + 0x12424);
    do {
      if (*pcVar3 == '\0') {
        rtw_hal_set_hwreg(param_1,0x5d,iVar2 * 0xa4 + iVar5 + 0x12424);
        return;
      }
      iVar2 = iVar2 + 1;
      pcVar3 = pcVar3 + 0xa4;
    } while (iVar2 != 5);
    pcVar3 = (char *)(iVar5 + 0x12424);
    do {
      pcVar4 = pcVar3 + 0xa4;
      _rtw_memcpy(pcVar3,pcVar4,0xa4);
      pcVar3 = pcVar4;
    } while (pcVar4 != (char *)(iVar5 + 0x126b4));
    rtw_hal_set_hwreg(param_1,0x5d,iVar5 + 0x126b4);
  }
  return;
}
