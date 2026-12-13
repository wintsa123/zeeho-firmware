// 功能：功能未能确认；可见对 CsrBtAvrcpCtResetPendingMsg、CsrBtAvrcpDataSimpleVendorFrameSend 的调用。
// 名称：CsrBtAvrcpCtPasListAttCmdSend
// 地址：0x170120
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtPasListAttCmdSend(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrBtAvrcpCtResetPendingMsg(param_1 + 0x18,param_2,&DAT_000f4240);
  if (iVar2 != 0) {
    CsrBtAvrcpDataSimpleVendorFrameSend(param_1,*(undefined1 *)(param_1 + 0x1f),0,1,0x11);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2 != 0);
  }
  return;
}
