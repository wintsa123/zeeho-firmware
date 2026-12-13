// 功能：功能未能确认；可见对 aws_fatal_assert、aws_logger_get 的调用。
// 名称：FUN_00455dfc
// 地址：0x455dfc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00455dfc(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,uint *param_5
                 )

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  void *__src;
  int iVar4;
  uint uVar5;
  uint uVar6;
  void *__dest;
  code *pcVar7;
  uint local_88 [4];
  undefined4 local_78;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int local_64;
  int *local_60;
  int *local_5c;
  undefined4 local_58;
  int local_54;
  int local_50;
  undefined4 local_4c;
  int local_48;
  int local_44;
  undefined4 local_40;
  int *local_3c;
  uint local_38;
  undefined4 local_34;
  uint *local_30;
  uint local_2c;
  bool local_25;
  uint local_24;
  uint local_20;
  uint local_1c;

  local_30 = param_5;
  local_34 = *(undefined4 *)*param_5;
  local_78 = param_4;
  local_74 = param_3;
  local_70 = param_2;
  local_6c = param_1;
  if (param_3 == 0) {
    local_38 = FUN_00454aa8(param_4);
    if (local_38 == 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("host_addresses_len > 0",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel_bootstrap.c"
                       ,0x2ca);
    }
    local_3c = (int *)aws_logger_get();
    if ((local_3c != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_3c + 4))(local_3c,0x409), 5 < uVar2)) {
      local_88[0] = *local_30;
      local_88[2] = local_38;
      local_88[3] = 0;
      (**(code **)*local_3c)
                (local_3c,6,0x409,
                 "id=%p: dns resolution completed. Kicking off connections on %llu addresses. First one back wins."
                );
    }
    local_40 = FUN_00455184(local_30);
    *(char *)(local_30 + 0x1d) = (char)local_38;
    local_44 = local_38 - 1;
    iVar1 = -(local_38 * 4 + 7 & 0xfffffff8);
    local_48 = (int)local_88 + iVar1 + 0x10;
    for (local_2c = 0; local_2c < local_38; local_2c = local_2c + 1) {
      uVar3 = aws_mem_calloc(local_34,1,0xe0);
      *(undefined4 *)(local_48 + local_2c * 4) = uVar3;
      local_54 = *(int *)(local_48 + local_2c * 4);
      local_25 = local_54 == 0;
      if (local_25) {
        local_25 = true;
      }
      else {
        local_64 = 0;
        FUN_00454b70(local_78,&local_64,local_2c);
        *(uint *)(local_54 + 0x94) = local_30[0x1a];
        if (0x6c < *(int *)(*(int *)(local_64 + 8) + 4) + 1U) {
                    /* WARNING: Subroutine does not return */
          aws_fatal_assert("sizeof(task_data->endpoint.address) >= host_address_ptr->address->len + 1"
                           ,
                           "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel_bootstrap.c"
                           ,0x2e0);
        }
        __dest = (void *)(local_54 + 0x28);
        __src = (void *)FUN_00454c60(*(undefined4 *)(local_64 + 8));
        memcpy(__dest,__src,*(size_t *)(*(int *)(local_64 + 8) + 4));
        *(undefined1 *)(*(int *)(*(int *)(local_64 + 8) + 4) + local_54 + 0x28) = 0;
        uVar2 = local_30[0x16];
        uVar5 = local_30[0x17];
        uVar6 = local_30[0x18];
        *(uint *)(local_54 + 0x98) = local_30[0x15];
        *(uint *)(local_54 + 0x9c) = uVar2;
        *(uint *)(local_54 + 0xa0) = uVar5;
        *(uint *)(local_54 + 0xa4) = uVar6;
        *(uint *)(local_54 + 0xa8) = local_30[0x19];
        *(uint *)(local_54 + 0x9c) = (uint)(*(int *)(local_64 + 0xc) == 1);
        iVar4 = aws_host_address_copy(local_64,local_54 + 0xb0);
        local_25 = iVar4 != 0;
        *(uint **)(local_54 + 0xd8) = local_30;
        *(undefined4 *)(local_54 + 0xdc) = local_40;
      }
      if (local_25 != false) {
        for (local_24 = 0; local_24 <= local_2c; local_24 = local_24 + 1) {
          if (*(int *)(local_48 + local_24 * 4) != 0) {
            aws_host_address_clean_up(*(int *)(local_48 + local_24 * 4) + 0xb0);
            aws_mem_release(local_34,*(undefined4 *)(local_48 + local_24 * 4));
          }
        }
        local_58 = aws_last_error();
        local_5c = (int *)aws_logger_get();
        if ((local_5c != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_5c + 4))(local_5c,0x409), 1 < uVar2)) {
          pcVar7 = *(code **)*local_5c;
          uVar2 = *local_30;
          *(undefined4 *)((int)local_88 + iVar1 + 4) = local_58;
          *(uint *)((int)local_88 + iVar1) = uVar2;
          (*pcVar7)(local_5c,2,0x409,"id=%p: failed to allocate connection task data: err=%d");
        }
        FUN_0045537c(local_30,local_58,0);
        return;
      }
    }
    for (local_20 = 0; local_20 < local_38; local_20 = local_20 + 1) {
      local_50 = *(int *)(local_48 + local_20 * 4);
      FUN_0045501c(*(undefined4 *)(local_50 + 0xd8));
    }
    for (local_1c = 0; local_1c < local_38; local_1c = local_1c + 1) {
      local_4c = *(undefined4 *)(local_48 + local_1c * 4);
      aws_task_init(local_4c,0x455c49,local_4c,"attempt_connection");
      aws_event_loop_schedule_task_now(local_40,local_4c);
    }
  }
  else {
    local_60 = (int *)aws_logger_get();
    if ((local_60 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_60 + 4))(local_60,0x409), 1 < uVar2)) {
      local_88[0] = *local_30;
      (**(code **)*local_60)
                (local_60,2,0x409,
                 "id=%p: dns resolution failed, or all socket connections to the endpoint failed.");
    }
    FUN_0045537c(local_30,local_74,0);
  }
  return;
}
