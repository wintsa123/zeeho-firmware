// 功能：实现 CsrBtAvrcpCtSetAddressedPlayerCmdSend：设置、写入或发送数据；调用 CsrBtAvrcpCtResetPendingMsg、CsrPmemAlloc、CsrBtAvrcpDataInsertControlHeader、CsrBtAvrcpControlDataSend、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtSetAddressedPlayerCmdSend
// 地址：0x170988
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtSetAddressedPlayerCmdSend(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrBtAvrcpCtResetPendingMsg(param_1 + 0x18,param_2,200000);
  if (iVar2 != 0) {
    iVar3 = CsrPmemAlloc(0xf);
    CsrBtAvrcpDataInsertControlHeader(iVar3,*(undefined1 *)(param_2 + 8),0,0,9,0,0,0x60,2);
    *(char *)(iVar3 + 0xe) = (char)param_3;
    *(char *)(iVar3 + 0xd) = (char)((uint)param_3 >> 8);
    CsrBtAvrcpControlDataSend(param_1,0xf,iVar3);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2 != 0);
  }
  return;
}
