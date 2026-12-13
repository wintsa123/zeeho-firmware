// 功能：功能未能确认；可见对 namePartFree、CsrPmemFree 的调用。
// 名称：DM_HCI_READ_LOCAL_NAME_CFM_TSerFree
// 地址：0x218b74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void DM_HCI_READ_LOCAL_NAME_CFM_TSerFree(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_1 != 0) {
    namePartFree(param_1 + 8);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
