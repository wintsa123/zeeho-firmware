// 功能：功能未能确认；可见对 CsrBtCmCancelAcceptConnectReq_struct、CsrBtCmPutMessageDownstream 的调用。
// 名称：CsrBtHfCancelAcceptOnConnectingChannel
// 地址：0x17b958
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfCancelAcceptOnConnectingChannel(int *param_1)

{
  int iVar1;
  undefined1 uVar2;
  bool bVar3;

  uVar2 = 0;
  *(undefined1 *)((int)param_1 + 0xca) = 0;
  iVar1 = __stack_chk_guard;
  bVar3 = *(char *)((int)param_1 + 0xf) == '\x01';
  if (bVar3) {
    uVar2 = *(undefined1 *)(*param_1 + 2);
  }
  if (!bVar3) {
    uVar2 = *(undefined1 *)(*param_1 + 3);
  }
  CsrBtCmCancelAcceptConnectReq_struct
            (CSR_BT_HF_IFACEQUEUE,uVar2,*(undefined1 *)((int)param_1 + 0xd));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
