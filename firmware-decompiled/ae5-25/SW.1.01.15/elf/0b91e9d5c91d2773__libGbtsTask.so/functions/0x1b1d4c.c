// 功能：功能未能确认；可见对 __android_log_print、dm_sm_access_req 的调用。
// 名称：CsrBtCmSmAccessReqHandler
// 地址：0x1b1d4c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSmAccessReqHandler(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,0x318378);
  }
  if ((*(int *)(param_1 + 0x5d0) == 0) ||
     (iVar2 = *(int *)(*(int *)(param_1 + 0x5d0) + 0xc), iVar2 == 0)) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,0x318394);
    }
  }
  else {
    dm_sm_access_req(CSR_BT_CM_IFACEQUEUE,iVar2 + 0x10,3,*(undefined1 *)(iVar2 + 0xc),0,0,0);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmDmLocalQueueHandler();
  return;
}
