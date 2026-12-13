// 功能：功能未能确认；可见对 memcpy_unpack128、sm_l2cap_datawrite_req 的调用。
// 名称：sm_l2cap_pairing_rand
// 地址：0x26a740
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_l2cap_pairing_rand(int param_1)

{
  undefined1 local_30;
  undefined1 auStack_2f [19];
  int local_1c;

  local_30 = 4;
  local_1c = __stack_chk_guard;
  memcpy_unpack128(auStack_2f,param_1 + 0xe);
  sm_l2cap_datawrite_req(param_1,&local_30);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
