// 功能：实现 rtl8733b_init_misc：初始化、分配或创建对象并建立所需关联；调用 invalidate_cam_all、rtw_hal_rcr_clear、_rtw_write16、_rtw_read16、_rtw_read32。
// 名称：rtl8733b_init_misc
// 地址：0xaced4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733b_init_misc(undefined4 param_1)

{
  ushort uVar1;
  uint uVar2;

  invalidate_cam_all();
  rtw_hal_rcr_clear(param_1,0x300);
  _rtw_write16(param_1,0x6a2,0);
  uVar1 = _rtw_read16(param_1,0x100);
  _rtw_write16(param_1,0x100,uVar1 | 0x200);
  uVar2 = _rtw_read32(param_1,0x420);
  _rtw_write32(param_1,0x420,uVar2 | 0x1000);
  rtw_hal_rcr_add(param_1,0x2000000);
  return;
}
