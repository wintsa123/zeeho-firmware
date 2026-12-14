// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 driver_get_log_level、fprintf、read、error、FUN_000294e4，使用字符串 "[GOC-D] rx_thread running %s"，并访问全局量 DAT_0013cd28，根据条件分支处理。
// 名称：FUN_00029680
// 地址：0x29680
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00029680(void)

{
  int iVar1;
  uint param4;

  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] rx_thread running \n%s","");
  }
  while (DAT_0013cd28 != '\0') {
    param4 = read(DAT_00131360,&DAT_0013f05c,9000);
    if (DAT_0013cd28 == '\0') break;
    if ((int)param4 < 1) {
      if ((int)param4 < 0) {
        iVar1 = driver_get_log_level();
        if (1 < iVar1) {
          fprintf(stdout,"[GOC-D] error (%s:%d): Read vector returned error %i\n%s",
                  "/media/soldier/work/LOCAL_CODE/GBTS/GBTS_Driver/jni/gsp/lowlevel/uart/serial_bt_vendor_mct.c"
                  ,0xd7,param4,"");
        }
        DAT_0013cd28 = '\0';
      }
    }
    else {
      FUN_000294e4(&DAT_0013f05c,param4 & 0xffff);
    }
  }
  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] USB reader thread stopping...\n%s","");
  }
  return 0;
}
