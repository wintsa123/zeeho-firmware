// 功能：功能未能确认；可见对 _rtw_zmalloc、_rtw_mutex_init 的调用。
// 名称：devobj_init
// 地址：0x69c08
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int devobj_init(void)

{
  int iVar1;

  iVar1 = _rtw_zmalloc(0xda0);
  if (iVar1 != 0) {
    _rtw_mutex_init(iVar1 + 0xa0);
    _rtw_mutex_init(iVar1 + 0xac);
    _rtw_mutex_init(iVar1 + 0xc4);
    _rtw_mutex_init(iVar1 + 0xd0);
    _rtw_mutex_init(iVar1 + 0xdc);
    _rtw_mutex_init(iVar1 + 0xb8);
    *(undefined4 *)(iVar1 + 0xc) = 0;
    ATOMIC_SET(iVar1 + 0xb6c,0);
    rtw_macid_ctl_init(iVar1 + 0x134);
    _rtw_spinlock_init(iVar1 + 0x344);
    _rtw_mutex_init(iVar1 + 0x354);
    rtw_init_timer(iVar1 + 0xd18,0,rtw_dynamic_check_timer_handlder,iVar1);
    rtw_init_timer(iVar1 + 0x114,0,rtw_hal_periodic_tsf_update_end_timer_hdl,iVar1);
    *(undefined1 *)(iVar1 + 0xd38) = 0;
    *(undefined1 *)(iVar1 + 0xd8c) = 0;
    *(undefined4 *)(iVar1 + 0xd90) = 0x5ea42b;
    *(undefined4 *)(iVar1 + 0xd94) = 0xa42b;
    *(undefined1 *)(iVar1 + 0xd98) = 0;
    *(undefined1 *)(iVar1 + 0xd99) = 0;
  }
  return iVar1;
}
