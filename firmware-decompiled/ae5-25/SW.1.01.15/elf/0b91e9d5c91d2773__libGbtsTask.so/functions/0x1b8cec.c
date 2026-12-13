// 功能：调用 CsrBtCmDmModeChangeReqMsgSend 发送请求消息。
// 名称：CsrBtCmLePhysicalLinkStatusReqHandler
// 地址：0x1b8cec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmLePhysicalLinkStatusReqHandler(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_28;
  int local_24;

  iVar3 = *param_1;
  local_28 = 0;
  local_24 = __stack_chk_guard;
  if (*(char *)(iVar3 + 0x10) == '\0') {
    puVar4 = (undefined4 *)(iVar3 + 8);
    iVar1 = returnAclConnectionElement(param_1,*puVar4,*(undefined4 *)(iVar3 + 0xc),&local_28);
    if ((iVar1 != 0xff) && (local_28 != 0)) {
      iVar1 = CsrBtCmDmReturnActualMode(param_1,*puVar4,*(undefined4 *)(iVar3 + 0xc));
      *(undefined1 *)(local_28 + 0x7a) = *(undefined1 *)(iVar3 + 0x11);
      if ((*(char *)(iVar3 + 0x11) != '\0') &&
         (iVar2 = CsrBtCmDmReturnRequestedMode(param_1,*puVar4,*(undefined4 *)(iVar3 + 0xc)),
         iVar2 != iVar1)) {
        CsrBtCmDmModeChangeReqMsgSend
                  (10,0,2,*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc));
        goto LAB_001b8d4a;
      }
    }
  }
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                        "CsrBtCmLePhysicalLinkStatusReqHandler",0x4d6);
  }
  BtCmServiceManagerLocalQueueHandler(param_1);
LAB_001b8d4a:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
