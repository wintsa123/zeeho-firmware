// 功能：功能未能确认；可见对 CsrBtAvrcpCtResetPendingMsg、CsrPmemAlloc 的调用。
// 名称：CsrBtAvrcpCtGetPlayStatusCmdSend
// 地址：0x1705f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtGetPlayStatusCmdSend(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrBtAvrcpCtResetPendingMsg(param_1 + 0x18,param_2,&DAT_000f4240);
  if (iVar2 != 0) {
    uVar3 = CsrPmemAlloc(0xd);
    CsrBtAvrcpDataVendorDataInsert(uVar3,*(undefined1 *)(param_1 + 0x1f),0,1,0x30,0);
    CsrBtAvrcpControlDataSend(param_1,0xd,uVar3);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2 != 0);
  }
  return;
}
