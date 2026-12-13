// 功能：功能未能确认；可见对 driver_get_log_level 的调用。
// 名称：driver_set_check_time
// 地址：0x18ae8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 driver_set_check_time(uint param_1)

{
  int iVar1;

  if (0x4b0 < param_1) {
    iVar1 = driver_get_log_level();
    if (iVar1 < 2) {
      return 0xff;
    }
    fprintf(stdout,"[GOC-D] set time err:%d%s",param_1,"\n");
    return 0xff;
  }
  DAT_0013145c = param_1;
  iVar1 = driver_get_log_level();
  if (iVar1 < 2) {
    return 0;
  }
  fprintf(stdout,"[GOC-D] set time suc:%d%s",param_1,"\n");
  return 0;
}
