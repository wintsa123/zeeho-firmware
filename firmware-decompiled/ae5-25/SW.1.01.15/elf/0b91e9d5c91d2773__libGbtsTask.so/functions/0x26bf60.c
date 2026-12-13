// 功能：功能未能确认；可见对 CsrMemDup、DM_SendMessage 的调用。
// 名称：FUN_0026bf60
// 地址：0x26bf60
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0026bf60(undefined4 param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrMemDup(param_1,0x20);
  DM_SendMessage();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
