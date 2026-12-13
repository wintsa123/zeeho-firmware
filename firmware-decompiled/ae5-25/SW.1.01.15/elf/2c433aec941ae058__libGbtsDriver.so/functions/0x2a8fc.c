// 功能：功能未能确认；可见对 driver_get_log_level、driver_CsrUartDrvStop 的调用。
// 名称：CsrTransportH4Stop
// 地址：0x2a8fc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 CsrTransportH4Stop(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = driver_get_log_level();
  if (0 < iVar1) {
    fprintf(stderr,"[GOC-E] TransportH4Stop%s","\n");
  }
  uVar2 = driver_CsrUartDrvStop(CsrH4Inst._4_4_);
  CsrH4Deinitialize();
  return uVar2;
}
