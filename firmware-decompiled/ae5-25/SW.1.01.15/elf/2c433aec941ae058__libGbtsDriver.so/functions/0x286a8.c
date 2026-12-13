// 功能：功能未能确认；可见对 vendor_deinit 的调用。
// 名称：driver_CsrUartDrvDeinitialise
// 地址：0x286a8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void driver_CsrUartDrvDeinitialise(void)

{
  DAT_001385f4 = 0;
  vendor_deinit();
  return;
}
