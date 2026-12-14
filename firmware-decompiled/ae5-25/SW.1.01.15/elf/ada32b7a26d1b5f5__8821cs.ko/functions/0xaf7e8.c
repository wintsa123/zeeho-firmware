// 功能：实现 rtl8821c_hal_init_misc：初始化、分配或创建对象并建立所需关联；调用 invalidate_cam_all、_rtw_write16、rtw_hal_get_hwreg、rtw_halmac_get_rx_drv_info_sz、rtw_hal_set_hwreg，根据条件分支处理，读写参数对象字段。
// 名称：rtl8821c_hal_init_misc
// 地址：0xaf7e8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtl8821c_hal_init_misc(int param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint local_18;
  char local_11 [5];

  iVar3 = *(int *)(param_1 + 0x4558);
  local_11[0] = '\0';
  invalidate_cam_all();
  _rtw_write16(param_1,0x6a2,0x400);
  _rtw_write16(param_1,0x6a4,0xffff);
  _rtw_write16(param_1,0x6a0,0xffff);
  rtw_hal_get_hwreg(param_1,10,&local_18);
  local_18 = local_18 & 0x7ffffcdf;
  rtw_halmac_get_rx_drv_info_sz(*(undefined4 *)(param_1 + 0x14),local_11);
  if (local_11[0] != '\0') {
    local_18 = local_18 | 0x10000000;
  }
  local_18 = local_18 | 0x80000000;
  rtw_hal_set_hwreg(param_1,10,&local_18);
  rtl8821c_set_mgnt_xmit_ack(param_1);
  uVar2 = _rtw_read8(param_1,0x4cf);
  _rtw_write32(param_1,0x4cc,~(~((uVar2 & 0xff) << 7) << 0x11));
  _rtw_write8(param_1,0x577,3);
  uVar1 = _rtw_read16(param_1,0x100);
  _rtw_write16(param_1,0x100,uVar1 | 0x200);
  rtl8821c_rx_tsf_addr_filter_config(param_1,3);
  if (*(short *)(iVar3 + 0x40b2) == 2) {
    _rtw_write8(param_1,0x67,0x36);
  }
  return;
}
