// 功能：功能未能确认；可见对 driver_get_log_level、CsrTransportBcspStop 的调用。
// 名称：CsrTransportBcspRestart
// 地址：0x32518
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void CsrTransportBcspRestart(void)

{
  int iVar1;

  iVar1 = driver_get_log_level();
  if (0 < iVar1) {
    fprintf(stderr,"[GOC-E] /*    GocTransportBcspRestart        */%s","\n");
  }
  CsrTransportBcspStop();
  CsrAbcspDeinit();
  CsrAbcspInit();
  FUN_000324cc();
  return;
}
