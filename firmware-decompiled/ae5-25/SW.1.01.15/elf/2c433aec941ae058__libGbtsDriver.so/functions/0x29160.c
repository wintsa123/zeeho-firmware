// 功能：功能未能确认；可见对 driver_get_log_level 的调用。
// 名称：FUN_00029160
// 地址：0x29160
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00029160(int param_1)

{
  int iVar1;

  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] %s result:%d%s","scocfg_cb",param_1,"\n");
  }
  return;
}
