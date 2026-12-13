// 功能：功能未能确认；可见对 tbdaddr_copy_from_bd_addr、sm_privacy_set_random_address 的调用。
// 名称：sm_handle_set_random_address_req
// 地址：0x26b9fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_handle_set_random_address_req(int param_1)

{
  undefined1 auStack_20 [12];
  int local_14;

  local_14 = __stack_chk_guard;
  tbdaddr_copy_from_bd_addr(auStack_20,1,param_1 + 4);
  sm_privacy_set_random_address(auStack_20,1);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
