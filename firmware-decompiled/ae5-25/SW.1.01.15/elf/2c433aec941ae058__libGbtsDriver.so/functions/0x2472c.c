// 功能：功能未能确认；可见对 write、driver_get_log_level 的调用。
// 名称：FUN_0002472c
// 地址：0x2472c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0002472c(void *param_1,size_t param_2)

{
  size_t param3;
  int iVar1;

  param3 = write(DAT_00131288,param_1,param_2);
  if ((param3 != param_2) && (iVar1 = driver_get_log_level(), 0 < iVar1)) {
    fprintf(stderr,"[GOC-E] towrite : %d,written:%d\n%s",param_2,param3,"");
  }
  return;
}
