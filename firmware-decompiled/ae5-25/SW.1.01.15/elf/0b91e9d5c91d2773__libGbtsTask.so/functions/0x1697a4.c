// 功能：实现 CsrBtAvStopStreamTimer：清理、释放相关资源或注销对象；调用 CsrSchedTimerCancel、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvStopStreamTimer
// 地址：0x1697a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvStopStreamTimer(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  param_1 = param_1 + param_2 * 0x1bc;
  iVar2 = *(int *)(param_1 + 0x19c);
  if (iVar2 != 0) {
    CsrSchedTimerCancel(iVar2,0);
    *(undefined4 *)(param_1 + 0x19c) = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2 != 0);
  }
  return;
}
