// 功能：功能未能确认；可见对 driver_get_log_level、read 的调用。
// 名称：FUN_000293f0
// 地址：0x293f0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000293f0(void)

{
  int iVar1;
  uint param4;

  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] rx_thread running \n%s","");
  }
  while (DAT_0013cd28 != '\0') {
    param4 = read(DAT_00131368,&DAT_0013aa00,9000);
    if (DAT_0013cd28 == '\0') break;
    if ((int)param4 < 1) {
      if ((int)param4 < 0) {
        iVar1 = driver_get_log_level();
        if (1 < iVar1) {
          fprintf(stdout,"[GOC-D] error (%s:%d): Read vector returned error %i\n%s",
                  "/media/soldier/work/LOCAL_CODE/GBTS/GBTS_Driver/jni/gsp/lowlevel/uart/serial_bt_vendor_mct.c"
                  ,0xee,param4,"");
        }
        DAT_0013cd28 = '\0';
      }
    }
    else {
      FUN_0002922c(&DAT_0013aa00,param4 & 0xffff);
    }
  }
  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] USB reader thread stopping...\n%s","");
  }
  return 0;
}
