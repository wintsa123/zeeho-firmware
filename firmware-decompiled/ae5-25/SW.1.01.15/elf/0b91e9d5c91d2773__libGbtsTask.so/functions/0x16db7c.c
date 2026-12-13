// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x1e 处的操作。
// 名称：CsrBtAvrcpUtilGo2Busy
// 地址：0x16db7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpUtilGo2Busy(int param_1,undefined2 param_2)

{
  int iVar1;

  *(undefined2 *)(param_1 + 0x1e) = param_2;
  iVar1 = __stack_chk_guard;
  *(undefined1 *)(param_1 + 2) = 1;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
