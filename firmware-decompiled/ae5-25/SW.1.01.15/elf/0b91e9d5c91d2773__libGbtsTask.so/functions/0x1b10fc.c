// 功能：功能未能确认；可见对 CsrBtCmRfcFindRfcConnElementFromServerState、__android_log_print 的调用。
// 名称：CsrBtCmRfcConnectAcceptTimeoutHandler
// 地址：0x1b10fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmRfcConnectAcceptTimeoutHandler(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrBtCmRfcFindRfcConnElementFromServerState(param_1,*(undefined1 *)(*param_1 + 2),0xd);
  iVar3 = __stack_chk_guard;
  if (iVar2 == 0) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCmRfcConnectAcceptTimeoutHandler",0xdf);
    }
    if (iVar1 == __stack_chk_guard) {
      BtCmServiceManagerLocalQueueHandler(param_1);
      return;
    }
  }
  else {
    iVar4 = *(int *)(iVar2 + 0xc);
    param_1[0x174] = iVar2;
    *(undefined4 *)(iVar4 + 8) = 0;
    if (iVar1 == iVar3) {
      CsrBtCmWriteClassOfDevice(0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
