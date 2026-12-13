// 功能：功能未能确认；可见对 dbg_rtw_zmalloc、rtw_init_xmitframe 的调用。
// 名称：rtw_alloc_xmitframe_once
// 地址：0x57c5c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint rtw_alloc_xmitframe_once(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  iVar1 = dbg_rtw_zmalloc(0xf0,1,"rtw_alloc_xmitframe_once",0xfa3,param_4);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = iVar1 + 3U & 0xfffffffc;
    *(int *)(uVar2 + 0xe4) = iVar1;
    *(undefined4 *)(uVar2 + 0xd4) = *(undefined4 *)(param_1 + 0x60);
    *(undefined4 *)(uVar2 + 0xd0) = 0;
    *(undefined4 *)(uVar2 + 0xcc) = 0;
    *(undefined4 *)(uVar2 + 0xd8) = 0;
    *(undefined4 *)(uVar2 + 0xdc) = 0;
    rtw_init_xmitframe(uVar2);
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: ################## %s ##################\n",&_LC1,&_LC1,
             "rtw_alloc_xmitframe_once");
    }
  }
  return uVar2;
}
