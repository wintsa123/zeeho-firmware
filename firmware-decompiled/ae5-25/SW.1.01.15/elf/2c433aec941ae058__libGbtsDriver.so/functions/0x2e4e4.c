// 功能：功能未能确认；可见对 driver_get_log_level 的调用。
// 名称：FUN_0002e4e4
// 地址：0x2e4e4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0002e4e4(void)

{
  int iVar1;

  iVar1 = driver_get_log_level();
  if (0 < iVar1) {
    fprintf(stderr,"[GOC-E] patch:cmd timemout,send cmd again\n%s","");
  }
  FUN_0002e294();
  return;
}
