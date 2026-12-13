// 功能：功能未能确认；可见对 CsrStrDup、CsrBtHfHsSendCmDataReq 的调用。
// 名称：CsrBtHfAtNrecSend
// 地址：0x17ddd0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfAtNrecSend(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrStrDup("AT+NREC=?\r");
  if (param_2 == 0) {
    *(undefined1 *)(iVar2 + 8) = 0x30;
  }
  else {
    *(undefined1 *)(iVar2 + 8) = 0x31;
  }
  iVar3 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  if (*(int *)(iVar3 + 0x88) == 0) {
    *(undefined4 *)(iVar3 + 0x88) = 0x19;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtHfHsSendCmDataReq(param_1,10,iVar2);
  return;
}
