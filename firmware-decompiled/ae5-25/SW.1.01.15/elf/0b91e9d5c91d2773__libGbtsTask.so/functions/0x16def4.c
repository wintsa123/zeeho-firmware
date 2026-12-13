// 功能：功能未能确认；可见对 CsrBtAvrcpUtilFreeRoleDetails、CsrPmemFree 的调用。
// 名称：CsrBtAvrcpUtilFreeConfigReq
// 地址：0x16def4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpUtilFreeConfigReq(int *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrBtAvrcpUtilFreeRoleDetails(*param_1 + 0xc);
  CsrBtAvrcpUtilFreeRoleDetails(*param_1 + 0x20);
  CsrPmemFree(*param_1);
  *param_1 = 0;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
