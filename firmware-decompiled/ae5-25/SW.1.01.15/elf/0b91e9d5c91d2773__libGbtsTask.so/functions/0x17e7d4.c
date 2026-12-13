// 功能：功能未能确认；可见将 0xff 写入 param_1 偏移 1 处的操作。
// 名称：CsrBtHfSetAddrInvalid
// 地址：0x17e7d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfSetAddrInvalid(undefined4 *param_1)

{
  int iVar1;

  *(undefined1 *)(param_1 + 1) = 0xff;
  *(undefined2 *)((int)param_1 + 6) = 0xffff;
  iVar1 = __stack_chk_guard;
  *param_1 = 0xffffff;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
