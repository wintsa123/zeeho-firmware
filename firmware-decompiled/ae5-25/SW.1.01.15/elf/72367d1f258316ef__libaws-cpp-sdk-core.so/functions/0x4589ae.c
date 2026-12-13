// 功能：功能未能确认；可见对 aws_fatal_assert、aws_device_random_u32 的调用。
// 名称：aws_event_loop_group_get_next_loop
// 地址：0x4589ae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_event_loop_group_get_next_loop(int param_1)

{
  uint uVar1;
  undefined2 extraout_r1;
  undefined2 extraout_r1_00;
  int local_24;
  int local_20;
  uint local_1c [2];
  uint local_14;
  undefined2 local_10;
  undefined2 local_e;
  int local_c;

  local_c = FUN_00457ee8(param_1 + 4);
  if (local_c == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("loop_count > 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/event_loop.c"
                     ,0x113);
  }
  if (local_c == 0) {
    local_20 = 0;
  }
  else {
    local_1c[0] = 0;
    aws_device_random_u32(local_1c);
    local_e = (undefined2)local_1c[0];
    __aeabi_uidivmod(local_1c[0] & 0xffff,local_c);
    local_10 = (undefined2)(local_1c[0] >> 0x10);
    local_e = extraout_r1;
    __aeabi_uidivmod(local_10,local_c);
    local_20 = 0;
    local_24 = 0;
    local_10 = extraout_r1_00;
    FUN_00457fb0(param_1 + 4,&local_20,local_e);
    FUN_00457fb0(param_1 + 4,&local_24,local_10);
    if ((local_20 == 0) || (local_24 == 0)) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("(random_loop_a && random_loop_b) && \"random_loop_a or random_loop_b is NULL.\""
                       ,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/event_loop.c"
                       ,0x12d);
    }
    local_14 = aws_event_loop_get_load_factor(local_20);
    uVar1 = aws_event_loop_get_load_factor(local_24);
    if (uVar1 <= local_14) {
      local_20 = local_24;
    }
  }
  return local_20;
}
