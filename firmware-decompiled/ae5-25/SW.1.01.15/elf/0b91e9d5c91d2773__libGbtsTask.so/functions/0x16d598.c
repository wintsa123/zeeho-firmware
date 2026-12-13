// 功能：功能未能确认；可见对 CsrBtAvrcpUtilGetFlow、CsrBtCml2caConnectReqSendExt_struct 的调用。
// 名称：CsrBtAvrcpUtilConnect
// 地址：0x16d598
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpUtilConnect(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;

  iVar4 = __stack_chk_guard;
  uVar3 = CSR_BT_AVRCP_IFACEQUEUE;
  bVar1 = *(byte *)(param_1 + 0x1e);
  if (bVar1 == 3) {
    if (*(char *)(param_1 + 0x42) == '\0' || *(char *)(param_1 + 0x42) == '\x06') {
      uVar2 = *(undefined2 *)(*(int *)(param_1 + 0xe0) + 0x1c);
      uVar5 = CsrBtAvrcpUtilGetFlow(uVar2);
      CsrBtCml2caConnectReqSendExt_struct
                (uVar3,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x1b,0x1b,uVar2,0
                 ,0xffff,0,uVar5,0,*(undefined2 *)(*(int *)(param_1 + 0xe0) + 0x6a));
      CsrBtCmPutMessageDownstream();
      *(undefined1 *)(param_1 + 0x42) = 2;
    }
  }
  else {
    bVar6 = 5 < bVar1;
    if (bVar1 != 6) {
      bVar6 = bVar1 != 0;
    }
    if (!bVar6 || (bVar1 == 6 || bVar1 == 1)) {
      CsrBtCml2caConnectReq_struct
                (CSR_BT_AVRCP_IFACEQUEUE,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc)
                 ,0x17,0x17,*(undefined2 *)(*(int *)(param_1 + 0xe0) + 0x1c),
                 *(undefined2 *)(*(int *)(param_1 + 0xe0) + 0x66),0,0xffff);
      CsrBtCmPutMessageDownstream();
      *(undefined1 *)(param_1 + 0x1e) = 2;
    }
  }
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
