// 功能：功能未能确认；可见对 aws_fatal_assert、aws_logger_get 的调用。
// 名称：aws_socket_connect
// 地址：0x46421c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_socket_connect(undefined4 *param_1,char *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  longlong lVar5;
  undefined8 local_d0;
  sockaddr local_c4 [7];
  undefined1 auStack_54 [4];
  int *local_50;
  int local_4c;
  int *local_48;
  int *local_44;
  undefined4 local_40;
  int *local_3c;
  undefined4 local_38;
  int *local_34;
  int local_30;
  int *local_2c;
  int local_28;
  int local_24;
  int *local_20;
  int *local_1c;
  int local_18;
  socklen_t local_14;

  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("event_loop",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/posix/socket.c"
                     ,0x260);
  }
  if (param_1[0x40] != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!socket->event_loop",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/posix/socket.c"
                     ,0x261);
  }
  local_1c = (int *)aws_logger_get();
  if ((local_1c != (int *)0x0) && (uVar1 = (**(code **)(*local_1c + 4))(local_1c,0x402), 4 < uVar1))
  {
    (**(code **)*local_1c)(local_1c,5,0x402,"id=%p fd=%d: beginning connect.",param_1,param_1[0x3e])
    ;
  }
  if (param_1[0x40] != 0) {
    uVar2 = FUN_00462820(0x403);
    return uVar2;
  }
  if (param_1[0x39] == 1) {
    if ((param_1[0x42] != 4) && (param_1[0x42] != 1)) {
      uVar2 = FUN_00462820(0x420);
      return uVar2;
    }
  }
  else {
    if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("on_connection_result",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/posix/socket.c"
                       ,0x26a);
    }
    if (param_1[0x42] != 1) {
      uVar2 = FUN_00462820(0x420);
      return uVar2;
    }
  }
  iVar3 = aws_secure_strlen(param_2,0x6c,auStack_54);
  if (iVar3 != 0) {
    return 0xffffffff;
  }
  iVar3 = aws_socket_validate_port_for_connect(*(undefined4 *)(param_2 + 0x6c),param_1[0x3a]);
  if (iVar3 != 0) {
    return 0xffffffff;
  }
  memset(local_c4,0,0x70);
  local_14 = 0;
  local_18 = 1;
  if (param_1[0x3a] == 0) {
    local_18 = inet_pton(2,param_2,local_c4[0].sa_data + 2);
    local_c4[0].sa_data._0_2_ = htons((uint16_t)*(undefined4 *)(param_2 + 0x6c));
    local_c4[0].sa_family = 2;
    local_14 = 0x10;
  }
  else if (param_1[0x3a] == 1) {
    local_18 = inet_pton(10,param_2,local_c4[0].sa_data + 6);
    local_c4[0].sa_data._0_2_ = htons((uint16_t)*(undefined4 *)(param_2 + 0x6c));
    local_c4[0].sa_family = 10;
    local_14 = 0x1c;
  }
  else {
    if (param_1[0x3a] != 2) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert(&DAT_005c0db8,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/posix/socket.c"
                       ,0x298);
    }
    local_c4[0].sa_family = 1;
    strncpy(local_c4[0].sa_data,param_2,0x6c);
    local_14 = 0x6e;
  }
  if (local_18 != 1) {
    piVar4 = __errno_location();
    local_4c = *piVar4;
    local_50 = (int *)aws_logger_get();
    if ((local_50 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_50 + 4))(local_50,0x402), 4 < uVar1)) {
      (**(code **)*local_50)
                (local_50,5,0x402,"id=%p fd=%d: failed to parse address %s:%u.",param_1,
                 param_1[0x3e],param_2,*(undefined4 *)(param_2 + 0x6c));
    }
    uVar2 = FUN_004641f6(local_18,local_4c);
    uVar2 = FUN_00462820(uVar2);
    return uVar2;
  }
  local_20 = (int *)aws_logger_get();
  if ((local_20 != (int *)0x0) && (uVar1 = (**(code **)(*local_20 + 4))(local_20,0x402), 4 < uVar1))
  {
    (**(code **)*local_20)
              (local_20,5,0x402,"id=%p fd=%d: connecting to endpoint %s:%u.",param_1,param_1[0x3e],
               param_2,*(undefined4 *)(param_2 + 0x6c));
  }
  param_1[0x42] = 2;
  memcpy(param_1 + 0x1d,param_2,0x70);
  param_1[0x47] = param_5;
  param_1[0x45] = param_4;
  local_24 = param_1[0x48];
  uVar2 = aws_mem_calloc(*param_1,1,0x30);
  *(undefined4 *)(local_24 + 0x48) = uVar2;
  if (*(int *)(local_24 + 0x48) == 0) {
    return 0xffffffff;
  }
  *(undefined4 **)(*(int *)(local_24 + 0x48) + 0x2c) = param_1;
  *(undefined4 *)(*(int *)(local_24 + 0x48) + 0x28) = *param_1;
  **(undefined4 **)(local_24 + 0x48) = 0x464059;
  *(undefined4 *)(*(int *)(local_24 + 0x48) + 4) = *(undefined4 *)(local_24 + 0x48);
  local_28 = connect(param_1[0x3e],local_c4,local_14);
  param_1[0x40] = param_3;
  if (local_28 == 0) {
    local_2c = (int *)aws_logger_get();
    if ((local_2c != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_2c + 4))(local_2c,0x402), 3 < uVar1)) {
      (**(code **)*local_2c)
                (local_2c,4,0x402,"id=%p fd=%d: connected immediately, not scheduling timeout.",
                 param_1,param_1[0x3e]);
    }
    **(undefined4 **)(local_24 + 0x48) = 0x464189;
    aws_event_loop_schedule_task_now(param_3,*(undefined4 *)(local_24 + 0x48));
  }
  if (local_28 == 0) {
LAB_0046484e:
    uVar2 = 0;
  }
  else {
    piVar4 = __errno_location();
    local_30 = *piVar4;
    if ((local_30 == 0x73) || (local_30 == 0x72)) {
      local_3c = (int *)aws_logger_get();
      if ((local_3c != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_3c + 4))(local_3c,0x402), 5 < uVar1)) {
        (**(code **)*local_3c)
                  (local_3c,6,0x402,
                   "id=%p fd=%d: connection pending waiting on event-loop notification or timeout.",
                   param_1,param_1[0x3e]);
      }
      local_40 = *(undefined4 *)(local_24 + 0x48);
      *(undefined1 *)(local_24 + 0x5d) = 1;
      iVar3 = aws_event_loop_subscribe_to_io_events
                        (param_3,param_1 + 0x3e,2,0x463ee9,*(undefined4 *)(local_24 + 0x48));
      if (iVar3 == 0) {
        local_d0 = 0;
        aws_event_loop_current_clock_time(param_3,&local_d0);
        lVar5 = FUN_00463298(param_1[0x3b],0,1000,1000000000,0);
        local_d0 = lVar5 + local_d0;
        local_44 = (int *)aws_logger_get();
        lVar5 = local_d0;
        if (local_44 != (int *)0x0) {
          uVar1 = (**(code **)(*local_44 + 4))(local_44,0x402);
          lVar5 = local_d0;
          if (5 < uVar1) {
            (**(code **)*local_44)
                      (local_44,6,0x402,"id=%p fd=%d: scheduling timeout task for %llu.",param_1,
                       param_1[0x3e],local_d0);
            lVar5 = local_d0;
          }
        }
        local_d0._4_4_ = (undefined4)((ulonglong)lVar5 >> 0x20);
        local_d0._0_4_ = (undefined4)lVar5;
        aws_event_loop_schedule_task_future(param_3,local_40,(undefined4)local_d0,local_d0._4_4_);
        local_d0 = lVar5;
        goto LAB_0046484e;
      }
      local_48 = (int *)aws_logger_get();
      if ((local_48 != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_48 + 4))(local_48,0x402), 1 < uVar1)) {
        (**(code **)*local_48)
                  (local_48,2,0x402,"id=%p fd=%d: failed to register with event-loop %p.",param_1,
                   param_1[0x3e],param_3);
      }
      *(undefined1 *)(local_24 + 0x5d) = 0;
      param_1[0x40] = 0;
    }
    else {
      local_34 = (int *)aws_logger_get();
      if ((local_34 != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_34 + 4))(local_34,0x402), 4 < uVar1)) {
        (**(code **)*local_34)
                  (local_34,5,0x402,"id=%p fd=%d: connect failed with error code %d.",param_1,
                   param_1[0x3e],local_30);
      }
      local_38 = FUN_00463368(local_30);
      FUN_00462820(local_38);
      param_1[0x40] = 0;
      *(undefined1 *)(local_24 + 0x5d) = 0;
    }
    aws_mem_release(*param_1,*(undefined4 *)(local_24 + 0x48));
    *(undefined4 *)(local_24 + 0x48) = 0;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
