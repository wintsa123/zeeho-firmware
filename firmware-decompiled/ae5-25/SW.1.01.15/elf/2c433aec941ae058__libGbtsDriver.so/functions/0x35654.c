// 功能：功能未能确认；可见对 driver_get_log_level、driver_get_baudrate 的调用。
// 名称：FUN_00035654
// 地址：0x35654
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00035654(void)

{
  FILE *param0;
  int iVar1;
  undefined4 uVar2;

  iVar1 = driver_get_log_level();
  param0 = stdout;
  if (1 < iVar1) {
    iVar1 = driver_get_baudrate();
    fprintf(param0,"[GOC-D] Download firmware Over, So is ChangeBaudrate:%d%s",iVar1,"\n");
  }
  uVar2 = driver_get_baudrate();
  driver_change_baudrate_by_bandrate_parity_flow(uVar2,0);
  DAT_0013143c = 0xfffffffd;
  send_hci_cmd(0x1001,0);
  return;
}
