// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：usbfs_conn_disc_event
// 地址：0xc05cb1b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void usbfs_conn_disc_event(void)

{
  bool bVar1;

  HintPreloadData(0xc0825a3c);
  do {
    ExclusiveAccess(0xc0825a3c);
    bVar1 = (bool)hasExclusiveAccess(0xc0825a3c);
  } while (!bVar1);
  DAT_c0825a3c = DAT_c0825a3c + 2;
  __wake_up(&DAT_c0825a40,3,1,0);
  return;
}
