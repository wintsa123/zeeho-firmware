// 功能：功能未能确认；可见对 CsrBtCml2caCancelConnectAcceptReq_struct、CsrBtCmPutMessageDownstream 的调用。
// 名称：CsrBtAvrcpUtilConnectAcceptCancel
// 地址：0x16d834
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpUtilConnectAcceptCancel(int param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;

  iVar3 = __stack_chk_guard;
  bVar2 = *(char *)(param_1 + 3) == '\0';
  if (bVar2) {
    *(undefined1 *)(param_1 + 3) = 1;
    CsrBtCml2caCancelConnectAcceptReq_struct(CSR_BT_AVRCP_IFACEQUEUE,0x17);
    CsrBtCmPutMessageDownstream();
  }
  bVar1 = *(char *)(param_1 + 4) == '\0';
  if (bVar1) {
    *(undefined1 *)(param_1 + 4) = 1;
    CsrBtCml2caCancelConnectAcceptReq_struct(CSR_BT_AVRCP_IFACEQUEUE,0x1b);
    CsrBtCmPutMessageDownstream();
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar1 || bVar2);
  }
  return;
}
