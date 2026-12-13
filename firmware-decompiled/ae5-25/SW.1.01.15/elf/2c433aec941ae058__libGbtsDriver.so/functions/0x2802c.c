// 功能：功能未能确认；可见对 ioctl、driver_get_log_level 的调用。
// 名称：CsrUartDrvRtsSet
// 地址：0x2802c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void CsrUartDrvRtsSet(undefined4 param_1,int param_2)

{
  int iVar1;
  ulong __request;
  undefined4 local_c;

  local_c = 4;
  if (param_2 == 0) {
    __request = 0x5417;
  }
  else {
    __request = 0x5416;
  }
  iVar1 = ioctl(DAT_0013131c,__request,&local_c);
  if ((iVar1 == -1) && (iVar1 = driver_get_log_level(), 0 < iVar1)) {
    fprintf(stderr,"[GOC-E] GocUartDrvRtsSet(): ioctl failed%s","\n");
  }
  return;
}
