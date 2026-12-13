// 功能：功能未能确认；可见对 aws_fatal_assert、aws_mem_calloc 的调用。
// 名称：aws_server_bootstrap_new_socket_listener
// 地址：0x457072
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_server_bootstrap_new_socket_listener(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  size_t local_94;
  undefined1 auStack_90 [108];
  int local_24;
  undefined4 local_20;
  int *local_1c;
  int *local_18;
  undefined4 *local_14;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("bootstrap_options",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel_bootstrap.c"
                     ,0x591);
  }
  if (*param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("bootstrap_options->bootstrap",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel_bootstrap.c"
                     ,0x592);
  }
  if (param_1[5] == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("bootstrap_options->incoming_callback",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel_bootstrap.c"
                     ,0x593);
  }
  if (param_1[6] == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("bootstrap_options->shutdown_callback",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel_bootstrap.c"
                     ,0x594);
  }
  local_14 = (undefined4 *)aws_mem_calloc(*(undefined4 *)*param_1,1,0x1a8);
  if (local_14 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  local_18 = (int *)aws_logger_get();
  if ((local_18 != (int *)0x0) && (uVar1 = (**(code **)(*local_18 + 4))(local_18,0x409), 3 < uVar1))
  {
    (**(code **)*local_18)
              (local_18,4,0x409,
               "id=%p: attempting to initialize a new server socket listener for %s:%u",*param_1,
               param_1[1],param_1[2]);
  }
  aws_ref_count_init(local_14 + 0x67,local_14,0x456801);
  local_14[0x65] = param_1[9];
  uVar2 = aws_server_bootstrap_acquire(*param_1);
  *local_14 = uVar2;
  local_14[0x4b] = param_1[6];
  local_14[0x4a] = param_1[5];
  local_14[0x4c] = param_1[7];
  local_14[0x56] = *(undefined4 *)(*param_1 + 8);
  *(char *)((int)local_14 + 0x199) = (char)param_1[8];
  aws_task_init(local_14 + 0x5a,0x457041,local_14,"listener socket destroy");
  if (param_1[4] != 0) {
    local_1c = (int *)aws_logger_get();
    if ((local_1c != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_1c + 4))(local_1c,0x409), 3 < uVar1)) {
      (**(code **)*local_1c)(local_1c,4,0x409,"id=%p: using tls on listener",param_1[4]);
    }
    iVar3 = aws_tls_connection_options_copy(local_14 + 0x4d,param_1[4]);
    if (iVar3 != 0) goto LAB_004573da;
    *(undefined1 *)(local_14 + 0x66) = 1;
    local_14[100] = *(undefined4 *)(param_1[4] + 0x14);
    if (*(int *)(*param_1 + 8) != 0) {
      *(undefined1 *)(local_14 + 0x54) = 1;
    }
    if (*(int *)(param_1[4] + 0xc) != 0) {
      local_14[0x57] = *(undefined4 *)(param_1[4] + 0xc);
      local_14[0x50] = 0x45698d;
    }
    if (*(int *)(param_1[4] + 0x10) != 0) {
      local_14[0x59] = *(undefined4 *)(param_1[4] + 0x10);
      local_14[0x51] = 0x4569c5;
    }
    if (*(int *)(param_1[4] + 8) != 0) {
      local_14[0x58] = *(undefined4 *)(param_1[4] + 8);
    }
    local_14[0x4f] = 0x4568e5;
    local_14[0x52] = local_14;
  }
  local_20 = aws_event_loop_group_get_next_loop(*(undefined4 *)(*param_1 + 4));
  iVar3 = aws_socket_init(local_14 + 1,*(undefined4 *)*param_1,param_1[3]);
  if (iVar3 == 0) {
    memset(auStack_90,0,0x70);
    local_94 = 0;
    iVar3 = aws_secure_strlen(param_1[1],0x6c,&local_94);
    if (iVar3 == 0) {
      memcpy(auStack_90,(void *)param_1[1],local_94);
      local_24 = param_1[2];
      iVar3 = aws_socket_bind(local_14 + 1,auStack_90);
      if (((iVar3 == 0) && (iVar3 = aws_socket_listen(local_14 + 1,0x400), iVar3 == 0)) &&
         (iVar3 = aws_socket_start_accept
                            (local_14 + 1,local_20,s_on_server_connection_result,local_14),
         iVar3 == 0)) {
        return local_14 + 1;
      }
      aws_socket_clean_up(local_14 + 1);
    }
  }
LAB_004573da:
  FUN_00456866(local_14);
  return (undefined4 *)0x0;
}
