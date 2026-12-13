// 功能：功能未能确认；可见对 rtw_alloc_recvframe、rtw_free_recvframe 的调用。
// 名称：rtw_free_uc_swdec_pending_queue
// 地址：0x49e88
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_free_uc_swdec_pending_queue(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  while (iVar1 = rtw_alloc_recvframe(param_1 + 0x11ec), iVar1 != 0) {
    rtw_free_recvframe(iVar1,param_1 + 0x11dc);
    iVar2 = iVar2 + 1;
  }
  if ((iVar2 != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s(%s) dequeue %d\n",&_LC0,&_LC0,"rtw_free_uc_swdec_pending_queue",
           *(undefined4 *)(param_1 + 0x463c),iVar2);
  }
  return iVar2;
}
