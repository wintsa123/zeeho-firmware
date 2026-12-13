// 功能：功能未能确认；可见对 __android_log_print、exit 的调用。
// 名称：CsrBtAppLogWireshark
// 地址：0x13e430
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAppLogWireshark(void)

{
  int iVar1;

  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
    __android_log_print(6,&DAT_002fd634,"Error: WSPipe log transport failed\n");
  }
                    /* WARNING: Subroutine does not return */
  exit(1);
}
