// 功能：功能未能确认；可见对 sm_check_smp_timeout、sm_l2cap_datawrite_req 的调用。
// 名称：sm_l2cap_security_request
// 地址：0x26a788
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_l2cap_security_request(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 local_18;
  undefined1 local_17;
  int local_14;

  local_14 = __stack_chk_guard;
  iVar1 = sm_check_smp_timeout();
  if (iVar1 == 0) {
    local_18 = 0xb;
    local_17 = param_2;
    sm_l2cap_datawrite_req(param_1,&local_18);
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
