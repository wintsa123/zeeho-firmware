// 功能：功能未能确认；可见对 CsrStrDup、CsrBtHfHsSendCmDataReq 的调用。
// 名称：CsrBtHfAtVtsSend
// 地址：0x17dea8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfAtVtsSend(int param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrStrDup("AT+VTS=?\r");
  *(undefined1 *)(iVar2 + 7) = param_2;
  iVar3 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  if (*(int *)(iVar3 + 0x88) == 0) {
    *(undefined4 *)(iVar3 + 0x88) = 0x1a;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtHfHsSendCmDataReq(param_1,9,iVar2);
  return;
}
