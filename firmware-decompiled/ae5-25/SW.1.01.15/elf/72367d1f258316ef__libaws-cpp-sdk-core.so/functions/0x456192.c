// 功能：功能未能确认；可见对 aws_fatal_assert、aws_io_fatal_assert_library_initialized 的调用。
// 名称：aws_client_bootstrap_new_socket_channel
// 地址：0x456192
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_client_bootstrap_new_socket_channel(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_ac [108];
  int local_40;
  undefined4 local_3c;
  int local_38;
  size_t local_34;
  int *local_30;
  int local_2c;
  char *local_28;
  undefined4 *local_24;
  int local_20;
  int *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;

  local_18 = (undefined4 *)*param_1;
  if (param_1[6] == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("options->setup_callback",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel_bootstrap.c"
                     ,0x32c);
  }
  if (param_1[7] == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("options->shutdown_callback",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel_bootstrap.c"
                     ,0x32d);
  }
  if (local_18 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("bootstrap",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel_bootstrap.c"
                     ,0x32e);
  }
  local_1c = (int *)param_1[3];
  if (local_1c == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("socket_options != NULL",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel_bootstrap.c"
                     ,0x331);
  }
  local_20 = param_1[4];
  if ((local_20 != 0) && (*local_1c != 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("tls_options == NULL || socket_options->type == AWS_SOCKET_STREAM",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel_bootstrap.c"
                     ,0x335);
  }
  aws_io_fatal_assert_library_initialized();
  if ((param_1[10] != 0) && (cVar1 = FUN_0045613c(param_1[10],local_18[1]), cVar1 != '\x01')) {
    uVar2 = FUN_004548e8(0x493);
    return uVar2;
  }
  local_24 = (undefined4 *)aws_mem_calloc(*local_18,1,0x8c);
  if (local_24 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  local_28 = (char *)param_1[1];
  local_2c = param_1[2];
  local_30 = (int *)aws_logger_get();
  if ((local_30 != (int *)0x0) && (uVar3 = (**(code **)(*local_30 + 4))(local_30,0x409), 5 < uVar3))
  {
    (**(code **)*local_30)
              (local_30,6,0x409,"id=%p: attempting to initialize a new client channel to %s:%u",
               local_18,local_28,local_2c);
  }
  aws_ref_count_init(local_24 + 0x20,local_24,0x45507d);
  local_24[0x1c] = param_1[9];
  uVar2 = aws_client_bootstrap_acquire(local_18);
  *local_24 = uVar2;
  local_24[1] = param_1[5];
  local_24[2] = param_1[6];
  local_24[3] = param_1[7];
  iVar4 = local_1c[1];
  iVar5 = local_1c[2];
  iVar6 = local_1c[3];
  local_24[0x15] = *local_1c;
  local_24[0x16] = iVar4;
  local_24[0x17] = iVar5;
  local_24[0x18] = iVar6;
  local_24[0x19] = local_1c[4];
  local_24[0x1a] = local_2c;
  *(char *)(local_24 + 0x1e) = (char)param_1[8];
  local_24[0x1f] = param_1[10];
  if (local_20 != 0) {
    iVar4 = aws_tls_connection_options_copy(local_24 + 6,local_20);
    if (iVar4 != 0) goto LAB_004565d0;
    *(undefined1 *)(local_24 + 0x14) = 1;
    local_24[0xf] = local_18[10];
    local_24[0x13] = *(undefined4 *)(local_20 + 0x14);
    if (local_18[10] != 0) {
      *(undefined1 *)(local_24 + 0xd) = 1;
    }
    if (*(int *)(local_20 + 0xc) != 0) {
      local_24[0x10] = *(undefined4 *)(local_20 + 0xc);
      local_24[9] = 0x45551d;
    }
    if (*(int *)(local_20 + 0x10) != 0) {
      local_24[0x12] = *(undefined4 *)(local_20 + 0x10);
      local_24[10] = 0x45554f;
    }
    if (*(int *)(local_20 + 8) != 0) {
      local_24[0x11] = *(undefined4 *)(local_20 + 8);
    }
    local_24[8] = 0x455481;
    local_24[0xb] = local_24;
  }
  iVar4 = FUN_00455930(local_1c[1]);
  if (iVar4 == 0) {
    local_34 = strlen(local_28);
    if (local_34 < 0x6c) {
      memset(auStack_ac,0,0x70);
      memcpy(auStack_ac,local_28,local_34);
      if (local_1c[1] == 3) {
        local_40 = local_2c;
      }
      else {
        local_40 = 0;
      }
      local_38 = aws_mem_acquire(*local_18,0x124);
      if (local_38 != 0) {
        iVar4 = aws_socket_init(local_38,*local_18,local_1c);
        if (iVar4 == 0) {
          *(undefined1 *)(local_24 + 0x1d) = 1;
          local_3c = FUN_00455184(local_24);
          FUN_0045501c(local_24);
          iVar4 = aws_socket_connect(local_38,auStack_ac,local_3c,0x45595d,local_24);
          if (iVar4 == 0) {
            return 0;
          }
          aws_socket_clean_up(local_38);
          aws_mem_release(*(undefined4 *)*local_24,local_38);
          FUN_00455128(local_24);
        }
        else {
          aws_mem_release(*local_18,local_38);
        }
      }
    }
    else {
      FUN_004548e8(0x41f);
    }
  }
  else {
    uVar2 = aws_string_new_from_c_str(*local_18,local_28);
    local_24[0x1b] = uVar2;
    if (local_24[0x1b] != 0) {
      local_14 = local_18 + 4;
      if (param_1[0xb] != 0) {
        local_14 = (undefined4 *)param_1[0xb];
      }
      iVar4 = aws_host_resolver_resolve_host(local_18[2],local_24[0x1b],0x455dfd,local_14,local_24);
      if (iVar4 == 0) {
        return 0;
      }
    }
  }
LAB_004565d0:
  if (local_24 != (undefined4 *)0x0) {
    FUN_00455128(local_24);
  }
  return 0xffffffff;
}
