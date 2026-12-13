// 功能：功能未能确认；可见对 driver_get_log_level、driver_CsrUartDrvStop 的调用。
// 名称：FUN_0002a944
// 地址：0x2a944
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002a944(undefined4 param_1)

{
  int iVar1;

  iVar1 = driver_get_log_level();
  if (0 < iVar1) {
    fprintf(stderr,"[GOC-E] TransportH4Restart%s","\n");
  }
  iVar1 = driver_CsrUartDrvStop(CsrH4Inst._4_4_);
  if (iVar1 == 0) {
    return 0;
  }
  CsrH4Deinitialize();
  CsrH4Initialize();
  iVar1 = driver_CsrUartDrvStart(CsrH4Inst._4_4_,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  return 1;
}
