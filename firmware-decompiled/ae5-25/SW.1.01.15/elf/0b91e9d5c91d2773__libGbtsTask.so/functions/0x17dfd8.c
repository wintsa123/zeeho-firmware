// 功能：功能未能确认；可见对 CsrStrDup、CsrBtHfHsSendCmDataReq 的调用。
// 名称：CsrBtHfAtStatusIndValueSend
// 地址：0x17dfd8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfAtStatusIndValueSend(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  uVar2 = CsrStrDup(&DAT_00313f44);
  iVar3 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  if (*(int *)(iVar3 + 0x88) == 0) {
    *(undefined4 *)(iVar3 + 0x88) = 4;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtHfHsSendCmDataReq(param_1,9,uVar2);
  return;
}
