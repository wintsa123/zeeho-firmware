// 功能：实现 rfc_timer_cancel：处理相关业务逻辑；调用 timer_cancel、CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：rfc_timer_cancel
// 地址：0x2811a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_timer_cancel(int *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*param_1 != 0) {
    timer_cancel(*param_1 + 0x10);
    CsrPmemFree(*param_1);
    *param_1 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
