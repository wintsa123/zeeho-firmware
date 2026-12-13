// 功能：功能未能确认；可见对 driver_get_log_level 的调用。
// 名称：__soLoad
// 地址：0x23030
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void __soLoad(void)

{
  int iVar1;

  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] ----------------goodocom driver soLoad ------------------%s","\n");
  }
  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] version:%s %s%s","Aug  9 2022","16:17:34","\n");
  }
  return;
}
