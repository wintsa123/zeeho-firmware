// 功能：功能未能确认。
// 名称：CsrBtAvSetQosIntervalReqHandler
// 地址：0x16a5d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvSetQosIntervalReqHandler(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  *(undefined2 *)(param_1 + 0x796) = *(undefined2 *)(*(int *)(param_1 + 0x774) + 2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
