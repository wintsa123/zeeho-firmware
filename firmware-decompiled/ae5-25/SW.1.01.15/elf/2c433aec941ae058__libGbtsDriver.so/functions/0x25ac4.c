// 功能：功能未能确认；可见对 driver_is_uart_logcat、sprintf 的调用。
// 名称：log_uart
// 地址：0x25ac4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void log_uart(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char *__format;
  int iVar3;
  char *__s;

  iVar1 = driver_is_uart_logcat();
  if (iVar1 != 0) {
    if (param_3 == 0) {
      __s = (char *)0x134abc;
      __format = "TX: ";
    }
    else {
      __s = &DAT_001336bc;
      __format = "RX: ";
    }
    iVar1 = sprintf(__s,__format);
    for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 1) {
      iVar2 = sprintf(__s + iVar1,"%02x ",(uint)*(byte *)(param_1 + iVar3));
      iVar1 = iVar1 + iVar2;
    }
    iVar1 = driver_get_log_level();
    if (1 < iVar1) {
      fprintf(stdout,"[GOC-D] %s%s",__s,"\n");
    }
  }
  return;
}
