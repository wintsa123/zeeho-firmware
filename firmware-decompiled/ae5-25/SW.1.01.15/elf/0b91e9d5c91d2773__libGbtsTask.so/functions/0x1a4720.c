// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x21b 处的操作。
// 名称：CsrBtCmDmClearRoleCheckedFlag
// 地址：0x1a4720
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmClearRoleCheckedFlag(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = param_1 + 0x3e0;
  do {
    *(undefined1 *)(param_1 + 0x21b) = 0;
    param_1 = param_1 + 0x7c;
  } while (param_1 != iVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
