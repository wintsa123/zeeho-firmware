// 功能：功能未能确认；可见对 driver_get_log_level、CsrAbcspInit 的调用。
// 名称：FUN_000324cc
// 地址：0x324cc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000324cc(void)

{
  int iVar1;

  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] bcsp start%s","\n");
  }
  CsrAbcspInit();
  driver_CsrUartDrvStart(CsrAbcspInstanceData._4452_4_,0);
  return;
}
