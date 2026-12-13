// 功能：功能未能确认；可见对 socket_shutdown、pthread_kill 的调用。
// 名称：usbmuxd_unsubscribe
// 地址：0x12888
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

int usbmuxd_unsubscribe(void)

{
  int iVar1;

  DAT_0002615c = 0;
  socket_shutdown(DAT_00026144,2);
  iVar1 = pthread_kill(devmon,0);
  if (iVar1 == 0) {
    pthread_cancel(devmon);
    iVar1 = pthread_join(devmon,(void **)0x0);
    if (iVar1 == 0) {
      return 0;
    }
  }
  if (iVar1 == 3) {
    return 0;
  }
  return iVar1;
}
