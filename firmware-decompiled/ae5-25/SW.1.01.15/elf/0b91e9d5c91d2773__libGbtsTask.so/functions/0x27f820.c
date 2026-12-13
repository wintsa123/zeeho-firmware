// 功能：功能未能确认；可见对 crank_channel_fsm、rfc_channel_destroy 的调用。
// 名称：rfc_shutdown_session
// 地址：0x27f820
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_shutdown_session(int *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 local_1a [3];
  int local_14;

  iVar1 = *(int *)(param_1[1] + 0x50);
  local_14 = __stack_chk_guard;
  local_1a[0] = param_2;
  while (iVar1 != 0) {
    param_1[2] = iVar1;
    crank_channel_fsm(param_1,local_1a,5);
    iVar1 = *(int *)(param_1[1] + 0x50);
  }
  rfc_channel_destroy(*param_1 + 4,param_1 + 1);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
