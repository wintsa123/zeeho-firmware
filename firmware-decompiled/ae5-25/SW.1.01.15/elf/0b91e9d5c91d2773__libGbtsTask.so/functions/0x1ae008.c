// 功能：功能未能确认；可见对 __android_log_print、BtCmServiceManagerLocalQueueHandler 的调用。
// 名称：csrBtCmSminprogressTimeout
// 地址：0x1ae008
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void csrBtCmSminprogressTimeout(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s","csrBtCmSminprogressTimeout");
  }
  *(undefined4 *)(param_2 + 0x1a8) = 0;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                        "csrBtCmSminprogressTimeout",0x2cb);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  BtCmServiceManagerLocalQueueHandler(param_2);
  return;
}
