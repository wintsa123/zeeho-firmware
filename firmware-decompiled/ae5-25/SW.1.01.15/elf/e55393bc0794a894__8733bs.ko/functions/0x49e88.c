// 功能：实现 rtw_free_uc_swdec_pending_queue：清理、释放相关资源或注销对象；调用 rtw_alloc_recvframe、rtw_free_recvframe、printk、s，使用字符串 "%s%sRTW: %s(%s) dequeue %d "，根据条件分支处理，包含循环遍历。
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
