// 功能：功能未能确认；可见对 __android_log_print、CsrBtCmScoDisconnectReq_struct 的调用。
// 名称：CsrBtHfXStateHfDisconnectReqHandler
// 地址：0x177840
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfXStateHfDisconnectReqHandler(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  *(undefined1 *)(iVar3 + 200) = 1;
  *(undefined1 *)(iVar3 + 0x12) = 1;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,0x3136f8,*(undefined4 *)(iVar3 + 8));
  }
  if (*(short *)(iVar3 + 0x10) != -1) {
    CsrBtCmScoDisconnectReq_struct(CSR_BT_HF_IFACEQUEUE,*(undefined4 *)(iVar3 + 8));
    CsrBtCmPutMessageDownstream();
  }
  CsrBtCmDisconnectReq_struct(*(undefined4 *)(iVar3 + 8),0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
