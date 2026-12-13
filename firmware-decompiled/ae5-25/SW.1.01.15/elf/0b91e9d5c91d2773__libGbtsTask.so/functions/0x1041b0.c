// 功能：功能未能确认；可见对 hidd_register、CsrPmemFree 的调用。
// 名称：hidd_register_delay_handle
// 地址：0x1041b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hidd_register_delay_handle(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  g_delay_register_tid = 0;
  if (param_2 == 0) {
    return;
  }
  hidd_register(param_2,param_1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_2);
  return;
}
