// 功能：功能未能确认；可见对 crank_channel_fsm 的调用。
// 名称：rfc_dlc_release
// 地址：0x27fb14
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_dlc_release(undefined4 param_1,undefined2 param_2)

{
  undefined2 local_1a [3];
  int local_14;

  local_14 = __stack_chk_guard;
  local_1a[0] = param_2;
  crank_channel_fsm(param_1,local_1a,5);
  FUN_0027fa34(param_1);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
