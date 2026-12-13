// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// 名称：CsrBtBdAddrZero
// 地址：0x28b500
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtBdAddrZero(undefined4 *param_1)

{
  int iVar1;

  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined2 *)((int)param_1 + 6) = 0;
  iVar1 = __stack_chk_guard;
  *param_1 = 0;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
