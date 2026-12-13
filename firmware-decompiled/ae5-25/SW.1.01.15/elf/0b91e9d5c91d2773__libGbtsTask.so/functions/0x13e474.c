// 功能：功能未能确认；可见对 __android_log_print、exit 的调用。
// 名称：CsrBtAppLogFrontline
// 地址：0x13e474
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAppLogFrontline(void)

{
  int iVar1;

  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
    __android_log_print(6,&DAT_002fd634,"Error: FTSPipe log transport failed\n");
  }
                    /* WARNING: Subroutine does not return */
  exit(1);
}
