// 功能：功能未能确认；可见对 driver_get_log_level 的调用。
// 名称：FUN_00028c94
// 地址：0x28c94
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00028c94(void)

{
  int iVar1;

  (**(code **)(DAT_001386ac + 8))(5,&DAT_00131330);
  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] %s: lpm_timeout_ms %d%s","_this",DAT_00131330,"\n");
  }
  return;
}
