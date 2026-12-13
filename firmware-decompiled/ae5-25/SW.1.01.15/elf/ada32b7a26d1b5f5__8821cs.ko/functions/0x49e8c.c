// 功能：功能未能确认；可见对 rtw_alloc_recvframe、rtw_free_recvframe 的调用。
// 名称：rtw_free_uc_swdec_pending_queue
// 地址：0x49e8c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_free_uc_swdec_pending_queue(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  while (iVar1 = rtw_alloc_recvframe(param_1 + 0x1244), iVar1 != 0) {
    rtw_free_recvframe(iVar1,param_1 + 0x1234);
    iVar2 = iVar2 + 1;
  }
  if ((iVar2 != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s(%s) dequeue %d\n",&_LC0,&_LC0,"rtw_free_uc_swdec_pending_queue",
           *(undefined4 *)(param_1 + 0x46a4),iVar2);
  }
  return iVar2;
}
