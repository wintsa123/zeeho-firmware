// 功能：实现 ap2sta_data_frame：处理相关业务逻辑；调用 _rtw_memcpy、rtw_get_stainfo、_rtw_memcmp、_rtw_get_passing_time_ms、_rtw_get_current_time，使用字符串 "%s%sRTW: issue_deauth to the ap=%02x:%02x:%02…"，并访问全局量 DAT_001c62cc，根据条件分支处理。
// 名称：ap2sta_data_frame
// 地址：0x4aaec
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint ap2sta_data_frame(int param_1,int param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  byte bVar3;

  bVar3 = *(byte *)(param_2 + 0x34);
  if ((*(uint *)(param_1 + 0x18) & 0x10001) == 0x10001) {
    iVar1 = *(int *)(param_2 + 0xb0);
    _rtw_memcpy(param_2 + 0x34,iVar1 + 4,6);
    _rtw_memcpy(param_2 + 0x3a,iVar1 + 10,6);
    _rtw_memcpy(param_2 + 0x4c,iVar1 + 0x10,6);
    _rtw_memcpy(param_2 + 0x46,param_2 + 0x34,6);
    _rtw_memcpy(param_2 + 0x40,param_2 + 0x3a,6);
    iVar1 = rtw_get_stainfo(param_1 + 0x1360,param_2 + 0x4c);
    *param_3 = iVar1;
    uVar2 = (uint)(iVar1 != 0);
  }
  else {
    iVar1 = _rtw_memcmp(param_1 + 0x4760,param_2 + 0x34,6);
    bVar3 = bVar3 & 1 ^ 1;
    if (iVar1 == 0) {
      bVar3 = 0;
    }
    uVar2 = 0;
    if (bVar3 != 0) {
      iVar1 = rtw_get_stainfo(param_1 + 0x1360,param_2 + 0x40);
      *param_3 = iVar1;
      if (iVar1 == 0) {
        uVar2 = _rtw_get_passing_time_ms(DAT_001c62cc);
        if ((10000 < (int)uVar2) || (uVar2 = 0, DAT_001c62cc == 0)) {
          DAT_001c62cc = _rtw_get_current_time(uVar2);
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: issue_deauth to the ap=%02x:%02x:%02x:%02x:%02x:%02x for the reason(7)\n"
                   ,&_LC0,&_LC0,*(undefined1 *)(param_2 + 0x4c),*(undefined1 *)(param_2 + 0x4d),
                   *(undefined1 *)(param_2 + 0x4e),*(undefined1 *)(param_2 + 0x4f),
                   *(undefined1 *)(param_2 + 0x50),*(undefined1 *)(param_2 + 0x51));
          }
          issue_deauth(param_1,param_2 + 0x4c,7);
          uVar2 = 0;
        }
      }
      else {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}
