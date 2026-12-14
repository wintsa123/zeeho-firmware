// 功能：实现 rtl8821c_dl_rsvd_page：处理相关业务逻辑；调用 rtw_hal_get_port、printk、s、mstatus、_rtw_write16，使用字符串 "%s%sRTW: %s(%s):+ hw_port=%d mstatus(%x) "，并访问全局量 DAT_001219ec，根据条件分支处理。
// 名称：rtl8821c_dl_rsvd_page
// 地址：0xb228a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtl8821c_dl_rsvd_page(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  bool bVar6;
  char local_29 [5];

  local_29[0] = '\0';
  iVar1 = rtw_hal_get_port();
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s):+ hw_port=%d mstatus(%x)\n",&_LC0,&_LC0,"rtl8821c_dl_rsvd_page",
           *(undefined4 *)(param_1 + 0x46a4),iVar1,param_2);
  }
  if (param_2 == 1) {
    _rtw_write16(param_1,*(undefined4 *)(&DAT_001219ec + iVar1 * 0x2c),
                 *(ushort *)(param_1 + 0xb08) | 0xf800);
    uVar2 = _rtw_read8(param_1,0x101);
    _rtw_write8(param_1,0x101,uVar2 & 0xff | 1);
    uVar3 = _rtw_read8(param_1,0x550);
    _rtw_write8(param_1,0x550,uVar3 & 0xf7 | 0x10);
    rtw_hal_set_hwreg(param_1,0x16,0);
    uVar4 = 0;
    bVar5 = 0;
    do {
      rtw_hal_set_fw_rsvd_page(param_1,0);
      bVar5 = bVar5 + 1;
      do {
        rtw_yield_os();
        rtw_hal_get_hwreg(param_1,0x16,local_29);
        uVar4 = uVar4 + 1;
        if (local_29[0] != '\0') goto LAB_000b23ca;
      } while (((uVar4 % 10 != 0) && (iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4), iVar1 != 1)
               ) && (iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar1 != 1));
      bVar6 = bVar5 == 100;
      if (bVar5 < 0x65) {
        bVar6 = local_29[0] == '\0';
      }
    } while (((bVar6) && (iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4), iVar1 != 1)) &&
            (iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar1 != 1));
LAB_000b23ca:
    iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
    if ((iVar1 != 1) && (iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar1 != 1)) {
      if (local_29[0] == '\0') {
        if (1 < rtw_drv_log_level) {
          printk("%s%sRTW: ERROR %s(%s): DL RSVD page failed! DLBcnCount:%u, poll:%u\n",&_LC0,&_LC0,
                 "rtl8821c_dl_rsvd_page",*(undefined4 *)(param_1 + 0x46a4),bVar5,uVar4);
        }
      }
      else {
        *(undefined1 *)(*(int *)(param_1 + 0x14) + 0xbe9) = *(undefined1 *)(param_1 + 0x47dc);
        rtw_hal_set_fw_rsvd_page(param_1,1);
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s: DL RSVD page success! DLBcnCount:%u, poll:%u\n",&_LC0,&_LC0,
                 *(undefined4 *)(param_1 + 0x46a4),bVar5,uVar4);
        }
      }
    }
    _rtw_write8(param_1,0x101,uVar2);
    _rtw_write8(param_1,0x550,uVar3);
    uVar2 = _rtw_read8(param_1,0x101);
    _rtw_write8(param_1,0x101,uVar2 & 0xfe);
  }
  return;
}
