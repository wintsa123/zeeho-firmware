// 功能：功能未能确认；可见对 driver_get_log_level、close 的调用。
// 名称：fd_clear
// 地址：0x269b8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void fd_clear(void)

{
  int iVar1;

  if (-1 < DAT_0013131c) {
    iVar1 = driver_get_log_level();
    if (1 < iVar1) {
      fprintf(stdout,"[GOC-D] close already open uart fd%s","\n");
    }
    close(DAT_0013131c);
    DAT_0013131c = -1;
  }
  if (-1 < DAT_00131324) {
    iVar1 = driver_get_log_level();
    if (1 < iVar1) {
      fprintf(stdout,"[GOC-D] close already open control fd%s","\n");
    }
    close(DAT_00131324);
    DAT_00131324 = -1;
  }
  return;
}
