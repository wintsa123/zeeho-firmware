// 功能：功能未能确认；可见将 0x7c 写入 param_1 偏移 5 处的操作。
// 名称：CsrBtAvrcpDataInsertAvcPassThroughHeader
// 地址：0x16c794
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpDataInsertAvcPassThroughHeader(int param_1,char param_2,byte param_3)

{
  int iVar1;

  *(byte *)(param_1 + 6) = param_3 & 0x7f | param_2 << 7;
  *(undefined1 *)(param_1 + 5) = 0x7c;
  iVar1 = __stack_chk_guard;
  *(undefined1 *)(param_1 + 7) = 0;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
