// 功能：功能未能确认；可见对 CsrStrDup、CsrBtHfHsSendCmDataReq 的调用。
// 名称：CsrBtHfAtCmeeSetCommandSend
// 地址：0x17df6c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfAtCmeeSetCommandSend(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrStrDup("AT+CMEE=?\r");
  if (param_2 == 0) {
    *(undefined1 *)(iVar2 + 8) = 0x30;
  }
  else {
    *(undefined1 *)(iVar2 + 8) = 0x31;
  }
  iVar3 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  if (*(int *)(iVar3 + 0x88) == 0) {
    *(undefined4 *)(iVar3 + 0x88) = 0x10;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtHfHsSendCmDataReq(param_1,10,iVar2);
  return;
}
