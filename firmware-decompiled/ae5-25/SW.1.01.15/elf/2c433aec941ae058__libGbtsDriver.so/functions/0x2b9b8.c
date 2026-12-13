// 功能：功能未能确认；可见对 driver_get_log_level、driver_CsrUartDrvStop 的调用。
// 名称：FUN_0002b9b8
// 地址：0x2b9b8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0002b9b8(void)

{
  int iVar1;

  if (patch_done == 1) {
    iVar1 = driver_get_log_level();
    if (0 < iVar1) {
      fprintf(stderr,"[GOC-E] already patch over%s","\n");
      return;
    }
  }
  else {
    DAT_00143bac = DAT_00143bac + 1;
    if (5 < DAT_00143bac) {
      iVar1 = driver_get_log_level();
      if (0 < iVar1) {
        fprintf(stderr,"[GOC-E] patch err ,will reset%s","\n");
      }
      driver_CsrUartDrvStop(0);
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
    iVar1 = driver_get_log_level();
    if (0 < iVar1) {
      fprintf(stderr,"[GOC-E] patch:cmd timemout,send cmd again,times:%d\n%s",DAT_00143bac,"");
    }
    FUN_0002b58c();
  }
  return;
}
