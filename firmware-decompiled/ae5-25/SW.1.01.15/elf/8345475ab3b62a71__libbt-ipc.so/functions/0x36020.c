// 功能：功能未能确认；可见对 close 的调用。
// 名称：bt_serial_close
// 地址：0x36020
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bt_serial_close() */

undefined4 bt_serial_close(void)

{
  if (-1 < DAT_000d7630) {
    close(DAT_000d7630);
    DAT_000d7630 = -1;
  }
  return 0;
}
