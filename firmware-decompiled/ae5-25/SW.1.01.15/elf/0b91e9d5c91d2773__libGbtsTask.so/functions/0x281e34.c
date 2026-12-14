// 功能：实现 rfc_credit_return_timer_event：处理相关业务逻辑；调用 rfc_timer_expired、FUN_00281dd8、__stack_chk_fail，根据条件分支处理。
// 名称：rfc_credit_return_timer_event
// 地址：0x281e34
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_credit_return_timer_event(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_28 [20];
  int local_14;

  local_14 = __stack_chk_guard;
  rfc_timer_expired(param_2,auStack_28);
  FUN_00281dd8(auStack_28,0);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
