// 功能：功能未能确认；可见将 0x48 写入 param_1 偏移 4 处的操作。
// 名称：CsrBtAvrcpDataInsertAvcCommonHeader
// 地址：0x16c66c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpDataInsertAvcCommonHeader(int param_1,undefined1 param_2)

{
  int iVar1;

  *(undefined1 *)(param_1 + 4) = 0x48;
  iVar1 = __stack_chk_guard;
  *(undefined1 *)(param_1 + 3) = param_2;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
