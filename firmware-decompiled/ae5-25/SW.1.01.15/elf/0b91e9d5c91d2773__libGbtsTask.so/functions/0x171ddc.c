// 功能：功能未能确认；检查条件 param_1 == 4。
// 名称：CsrBtAvrcpCtUtilConvertOperationStatus
// 地址：0x171ddc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtUtilConvertOperationStatus(int param_1,undefined2 *param_2,undefined2 *param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_1 == 4) {
    *param_2 = 0x8000;
    *param_3 = 0x11;
  }
  else {
    *param_2 = (short)param_1;
    *param_3 = 0x28;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
