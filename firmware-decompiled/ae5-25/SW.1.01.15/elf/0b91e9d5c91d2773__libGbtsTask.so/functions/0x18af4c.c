// 功能：实现 CsrBtScRejectPendingMsg：处理相关业务逻辑；调用 CsrBtCmScDmUserConfirmationRequestNegRes、CsrBtCmScDmUserPasskeyRequestNegRes、CsrBtCmScDmPinRequestNegRes、CsrBtCmSmSendRepairResNoAccept、CsrBtCmScDmIoCapabilityRequestNegRes，按多分支选择处理路径，读写参数对象字段。
// 名称：CsrBtScRejectPendingMsg
// 地址：0x18af4c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScRejectPendingMsg(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  switch(*(undefined1 *)(param_1 + 0x2d)) {
  case 2:
  case 3:
    if (*(char *)(param_1 + 0x144) == '\x01') {
      CsrBtCmScDmUserConfirmationRequestNegRes
                (*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c),
                 *(undefined1 *)(param_1 + 0x50),*(char *)(param_1 + 0x14c) != '\0');
      *(undefined1 *)(param_1 + 0x144) = 2;
    }
    break;
  case 4:
    if (*(char *)(param_1 + 0x144) == '\x01') {
      CsrBtCmScDmUserPasskeyRequestNegRes
                (*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c),
                 *(undefined1 *)(param_1 + 0x50),*(char *)(param_1 + 0x14c) != '\0');
      *(undefined1 *)(param_1 + 0x144) = 2;
    }
    break;
  case 6:
    if (*(char *)(param_1 + 0x144) == '\x01') {
      *(undefined1 *)(param_1 + 0x85) = 0;
      CsrBtCmScDmPinRequestNegRes(*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c));
      *(undefined1 *)(param_1 + 0x144) = 2;
    }
    break;
  case 7:
    *(undefined1 *)(param_1 + 0x85) = 0;
    CsrBtCmSmSendRepairResNoAccept();
    return;
  case 8:
    CsrBtCmScDmIoCapabilityRequestNegRes
              (*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c),
               *(undefined1 *)(param_1 + 0x50),*(char *)(param_1 + 0x14c) != '\0',0x38);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
