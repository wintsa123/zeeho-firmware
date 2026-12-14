// 功能：实现 rtw_start_bss_hdl_after_chbw_decided：初始化、分配或创建对象并建立所需关联；调用 update_wireless_mode、UpdateBrateTbl、rtw_hal_set_hwreg、rtw_get_capability、update_capinfo，使用字符串 "%s%sRTW: %s(%s) !sta for macaddr=%02x:%02x:%0…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_start_bss_hdl_after_chbw_decided
// 地址：0x4f6b8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_start_bss_hdl_after_chbw_decided(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  update_wireless_mode();
  iVar3 = param_1 + 0x175;
  UpdateBrateTbl(param_1,iVar3);
  rtw_hal_set_hwreg(param_1,5,iVar3);
  uVar1 = rtw_get_capability(param_1 + 0x105);
  update_capinfo(param_1,uVar1);
  update_bmc_sta(param_1);
  iVar2 = rtw_get_stainfo(param_1 + 0x1360,param_1 + 0x109);
  if (iVar2 == 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s) !sta for macaddr=%02x:%02x:%02x:%02x:%02x:%02x\n",&_LC2,&_LC2,
             "rtw_start_bss_hdl_after_chbw_decided",*(undefined4 *)(param_1 + 0x463c),
             *(undefined1 *)(param_1 + 0x109),*(undefined1 *)(param_1 + 0x10a),
             *(undefined1 *)(param_1 + 0x10b),*(undefined1 *)(param_1 + 0x10c),
             *(undefined1 *)(param_1 + 0x10d),*(undefined1 *)(param_1 + 0x10e));
    }
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_ap.c",0x646);
  }
  else {
    *(undefined1 *)(iVar2 + 0x2e3) = *(undefined1 *)(param_1 + 0x6cb);
    uVar1 = rtw_get_rateset_len(iVar3);
    *(undefined4 *)(iVar2 + 0x2dc) = uVar1;
    _rtw_memcpy(iVar2 + 0x2cc,iVar3,uVar1);
    if (*(char *)(param_1 + 0x57c) == '\0') {
      *(undefined1 *)(param_1 + 0x57d) = 0;
      *(undefined1 *)(param_1 + 0x58a) = 0;
      *(undefined1 *)(param_1 + 0x58b) = 0;
    }
    else {
      if ((*(ushort *)(param_1 + 0x593) & 0x20) != 0) {
        *(undefined1 *)(param_1 + 0x58a) = 1;
      }
      if ((*(ushort *)(param_1 + 0x593) & 0x40) != 0) {
        *(undefined1 *)(param_1 + 0x58b) = 1;
      }
      *(undefined4 *)(iVar2 + 0x224) = 1;
    }
    *(uint *)(iVar2 + 0x1c) = (uint)*(byte *)(param_1 + 0x6c9);
    *(undefined1 *)(param_1 + 0x589) = *(undefined1 *)(param_1 + 0x6ca);
    *(undefined1 *)(param_1 + 0x58c) = 0;
    *(undefined1 *)(param_1 + 0x58d) = 0;
    _rtw_memcpy(iVar2 + 0xb60,param_1 + 0x57c,0x48);
    *(uint *)(iVar2 + 0x220) = *(uint *)(iVar2 + 0x220) | 0x10;
  }
  return;
}
