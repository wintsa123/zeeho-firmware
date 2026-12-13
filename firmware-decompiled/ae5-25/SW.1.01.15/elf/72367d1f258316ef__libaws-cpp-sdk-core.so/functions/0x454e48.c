// 功能：功能未能确认；可见对 aws_fatal_assert、aws_mem_calloc 的调用。
// 名称：aws_client_bootstrap_new
// 地址：0x454e48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * aws_client_bootstrap_new(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int local_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int local_28;
  int iStack_24;
  int *local_20;
  int local_1c;
  int *local_18;
  int *local_14;

  local_20 = param_2;
  local_1c = param_1;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel_bootstrap.c"
                     ,0x3b);
  }
  if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("options",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel_bootstrap.c"
                     ,0x3c);
  }
  if (*param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("options->event_loop_group",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel_bootstrap.c"
                     ,0x3d);
  }
  local_14 = (int *)aws_mem_calloc(param_1,1,0x40);
  if (local_14 == (int *)0x0) {
    local_14 = (int *)0x0;
  }
  else {
    local_18 = (int *)aws_logger_get();
    if ((local_18 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_18 + 4))(local_18,0x409), 3 < uVar1)) {
      (**(code **)*local_18)
                (local_18,4,0x409,"id=%p: Initializing client bootstrap with event-loop group %p",
                 local_14,*local_20);
    }
    *local_14 = local_1c;
    iVar2 = aws_event_loop_group_acquire(*local_20);
    local_14[1] = iVar2;
    local_14[10] = 0;
    aws_ref_count_init(local_14 + 0xb,local_14,0x454ce7);
    iVar2 = aws_host_resolver_acquire(local_20[1]);
    piVar3 = local_14;
    local_14[2] = iVar2;
    local_14[0xe] = local_20[3];
    local_14[0xf] = local_20[4];
    if (local_20[2] == 0) {
      aws_host_resolver_init_default_resolution_config(&local_38);
      piVar3[4] = local_38;
      piVar3[5] = iStack_34;
      piVar3[6] = iStack_30;
      piVar3[7] = iStack_2c;
      piVar3[8] = local_28;
      piVar3[9] = iStack_24;
    }
    else {
      piVar3 = (int *)local_20[2];
      iVar2 = piVar3[1];
      iVar4 = piVar3[2];
      iVar5 = piVar3[3];
      local_14[4] = *piVar3;
      local_14[5] = iVar2;
      local_14[6] = iVar4;
      local_14[7] = iVar5;
      iVar2 = piVar3[5];
      local_14[8] = piVar3[4];
      local_14[9] = iVar2;
    }
  }
  return local_14;
}
