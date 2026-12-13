// 功能：功能未能确认；可见对 driver_get_log_level 的调用。
// 名称：__soUnLoad
// 地址：0x2309c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void __soUnLoad(void)

{
  int iVar1;

  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] ----------------goodocom driver soUnLoad ------------------%s","\n");
  }
  return;
}
