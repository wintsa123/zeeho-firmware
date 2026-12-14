// 功能：实现 sm_l2cap_pairing_confirm：处理相关业务逻辑；调用 memcpy_unpack128、sm_l2cap_datawrite_req、__stack_chk_fail，根据条件分支处理。
// 名称：sm_l2cap_pairing_confirm
// 地址：0x26a6fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_l2cap_pairing_confirm(undefined4 param_1)

{
  undefined1 local_30;
  undefined1 auStack_2f [19];
  int local_1c;

  local_30 = 3;
  local_1c = __stack_chk_guard;
  memcpy_unpack128(auStack_2f);
  sm_l2cap_datawrite_req(param_1,&local_30);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
