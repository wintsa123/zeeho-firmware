// 功能：功能未能确认；可见对 CsrBtAvrcpUtilGetConnFromL2caCid、CsrBtAvrcpUtilPendingDataSend 的调用。
// 名称：CsrBtAvrcpCmL2caDataCfmHandler
// 地址：0x16c0f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCmL2caDataCfmHandler(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_18 [4];
  int local_14;

  iVar2 = *(int *)(param_1 + 0xc);
  local_14 = __stack_chk_guard;
  if ((*(short *)(iVar2 + 10) == 0) &&
     (iVar1 = CsrBtAvrcpUtilGetConnFromL2caCid(param_1,*(undefined4 *)(iVar2 + 4),auStack_18),
     iVar1 != 0)) {
    CsrBtAvrcpUtilPendingDataSend(iVar1,*(undefined4 *)(iVar2 + 4));
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
