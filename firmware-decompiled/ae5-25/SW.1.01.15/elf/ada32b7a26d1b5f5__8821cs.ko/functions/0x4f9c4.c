// 功能：实现 rtw_start_bss_hdl_after_chbw_decided：初始化、分配或创建对象并建立所需关联；调用 update_wireless_mode、UpdateBrateTbl、rtw_hal_set_hwreg、rtw_get_capability、update_capinfo，使用字符串 "%s%sRTW: %s(%s) !sta for macaddr=%02x:%02x:%0…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_start_bss_hdl_after_chbw_decided
// 地址：0x4f9c4
// 组件：8821cs.ko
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
  iVar2 = rtw_get_stainfo(param_1 + 0x13b8,param_1 + 0x109);
  if (iVar2 == 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s) !sta for macaddr=%02x:%02x:%02x:%02x:%02x:%02x\n",&_LC2,&_LC2,
             "rtw_start_bss_hdl_after_chbw_decided",*(undefined4 *)(param_1 + 0x46a4),
             *(undefined1 *)(param_1 + 0x109),*(undefined1 *)(param_1 + 0x10a),
             *(undefined1 *)(param_1 + 0x10b),*(undefined1 *)(param_1 + 0x10c),
             *(undefined1 *)(param_1 + 0x10d),*(undefined1 *)(param_1 + 0x10e));
    }
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_ap.c",0x646);
  }
  else {
    *(undefined1 *)(iVar2 + 0x2c3) = *(undefined1 *)(param_1 + 0x713);
    uVar1 = rtw_get_rateset_len(iVar3);
    *(undefined4 *)(iVar2 + 700) = uVar1;
    _rtw_memcpy(iVar2 + 0x2ac,iVar3,uVar1);
    if (*(char *)(param_1 + 0x574) == '\0') {
      *(undefined1 *)(param_1 + 0x575) = 0;
      *(undefined1 *)(param_1 + 0x582) = 0;
      *(undefined1 *)(param_1 + 0x583) = 0;
    }
    else {
      if ((*(ushort *)(param_1 + 0x58b) & 0x20) != 0) {
        *(undefined1 *)(param_1 + 0x582) = 1;
      }
      if ((*(ushort *)(param_1 + 0x58b) & 0x40) != 0) {
        *(undefined1 *)(param_1 + 0x583) = 1;
      }
      *(undefined4 *)(iVar2 + 0x204) = 1;
    }
    *(uint *)(iVar2 + 0x1c) = (uint)*(byte *)(param_1 + 0x711);
    *(undefined1 *)(param_1 + 0x581) = *(undefined1 *)(param_1 + 0x712);
    *(undefined1 *)(param_1 + 0x584) = 0;
    *(undefined1 *)(param_1 + 0x585) = 0;
    _rtw_memcpy(iVar2 + 0xb40,param_1 + 0x574,0x48);
    _rtw_memcpy(iVar2 + 0xb88,param_1 + 0x5bc,0x50);
    *(uint *)(iVar2 + 0x200) = *(uint *)(iVar2 + 0x200) | 0x10;
  }
  return;
}
