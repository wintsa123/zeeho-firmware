// 功能：实现 CsrBtAvrcpCtResetTransactionTimer：清理、释放相关资源或注销对象；调用 CsrSchedTimerCancel、CsrSchedTimerSet、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtResetTransactionTimer
// 地址：0x1720b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtResetTransactionTimer(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  CsrSchedTimerCancel(*(undefined4 *)(param_1 + 0xc),0);
  uVar3 = CsrSchedTimerSet(param_2 + 1500000,CsrBtAvrcpCtPendingMsgTimeout,0,param_1);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
