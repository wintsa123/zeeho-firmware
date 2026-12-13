// 功能：功能未能确认；可见对 driver_get_log_level、driver_CsrUartDrvStop 的调用。
// 名称：CsrTransportBcspStop
// 地址：0x32480
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 CsrTransportBcspStop(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = driver_get_log_level();
  if (0 < iVar1) {
    fprintf(stderr,"[GOC-E] TransportBcspStop%s","\n");
  }
  uVar2 = driver_CsrUartDrvStop(CsrAbcspInstanceData._4452_4_);
  CsrAbcspDeinit();
  return uVar2;
}
