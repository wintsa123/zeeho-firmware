// 功能：功能未能确认；可见对 driver_get_log_level 的调用。
// 名称：config_destroy
// 地址：0x22678
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void config_destroy(void)

{
  int iVar1;

  if (DAT_00132e3c == (void *)0x0) {
    iVar1 = driver_get_log_level();
    if (0 < iVar1) {
      fprintf(stderr,"[GOC-E] config d is null%s","\n");
      return;
    }
  }
  else {
    free(DAT_00132e3c);
    DAT_00132e3c = (void *)0x0;
  }
  return;
}
