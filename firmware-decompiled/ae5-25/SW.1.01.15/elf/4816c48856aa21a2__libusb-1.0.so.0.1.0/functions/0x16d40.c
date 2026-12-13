// 功能：功能未能确认；可见对 libusb_try_lock_events、libusb_unlock_events 的调用。
// 名称：libusb_handle_events_timeout_completed
// 地址：0x16d40
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

int libusb_handle_events_timeout_completed(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];

  iVar2 = DAT_000301f8;
  if (param_1 == 0) {
    iVar1 = FUN_00016ce4(DAT_000301f8,param_2,auStack_28);
    param_1 = iVar2;
  }
  else {
    iVar1 = FUN_00016ce4(param_1,param_2,auStack_28);
  }
  if (iVar1 == 0) {
    while( true ) {
      iVar2 = libusb_try_lock_events(param_1);
      if (iVar2 == 0) {
        if ((param_3 == (int *)0x0) || (iVar2 = 0, *param_3 == 0)) {
          FUN_00013230(0,4,"libusb_handle_events_timeout_completed","doing our own event handling");
          iVar2 = FUN_0001620c(param_1,auStack_28,auStack_24);
        }
        libusb_unlock_events(param_1);
        return iVar2;
      }
      libusb_lock_event_waiters(param_1);
      if ((param_3 != (int *)0x0) && (*param_3 != 0)) {
        libusb_unlock_event_waiters(param_1);
        return 0;
      }
      iVar2 = libusb_event_handler_active();
      if (iVar2 != 0) break;
      libusb_unlock_event_waiters(param_1);
      FUN_00013230(0,4,"libusb_handle_events_timeout_completed",
                   "event handler was active but went away, retrying");
    }
    FUN_00013230(0,4,"libusb_handle_events_timeout_completed",
                 "another thread is doing event handling");
    iVar2 = libusb_wait_for_event(param_1,auStack_28);
    libusb_unlock_event_waiters(param_1);
    if (iVar2 < 0) {
      return iVar2;
    }
    if (iVar2 != 1) {
      return 0;
    }
  }
  iVar2 = FUN_00016104(param_1);
  return iVar2;
}
