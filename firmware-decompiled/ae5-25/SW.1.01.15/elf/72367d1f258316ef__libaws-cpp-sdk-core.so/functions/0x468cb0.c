// 功能：功能未能确认；可见对 aws_fatal_assert、aws_on_drive_tls_negotiation 的调用。
// 名称：FUN_00468cb0
// 地址：0x468cb0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00468cb0(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int local_4c;
  int local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  int *local_38;
  int local_34;
  int *local_30;
  int local_2c;
  undefined4 local_28;
  int *local_24;
  int *local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;

  local_14 = *(int *)(param_1 + 0xc);
  local_4c = param_1;
  if (*(int *)(local_14 + 0x110) != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("s2n_handler->state == NEGOTIATION_ONGOING",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/s2n/s2n_tls_channel_handler.c"
                     ,0x17d);
  }
  aws_on_drive_tls_negotiation(local_14 + 0x10);
  local_44 = 0;
  while( true ) {
    local_18 = s2n_negotiate(*(undefined4 *)(local_14 + 0x78),&local_44);
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    local_1c = *puVar1;
    if (local_18 == 0) {
      *(undefined4 *)(local_14 + 0x110) = 2;
      local_2c = s2n_get_application_protocol(*(undefined4 *)(local_14 + 0x78));
      if (local_2c != 0) {
        local_30 = (int *)aws_logger_get();
        if ((local_30 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_30 + 4))(local_30,0x404), 4 < uVar2)) {
          (**(code **)*local_30)
                    (local_30,5,0x404,"id=%p: Alpn protocol negotiated as %s",local_4c,local_2c);
        }
        iVar3 = local_14;
        aws_byte_buf_from_c_str(&local_60,local_2c);
        *(undefined4 *)(iVar3 + 0x94) = local_60;
        *(undefined4 *)(iVar3 + 0x98) = uStack_5c;
        *(undefined4 *)(iVar3 + 0x9c) = uStack_58;
        *(undefined4 *)(iVar3 + 0xa0) = uStack_54;
      }
      local_34 = s2n_get_server_name(*(undefined4 *)(local_14 + 0x78));
      if (local_34 != 0) {
        local_38 = (int *)aws_logger_get();
        if ((local_38 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_38 + 4))(local_38,0x404), 4 < uVar2)) {
          (**(code **)*local_38)
                    (local_38,5,0x404,"id=%p: Remote server name is %s",local_4c,local_34);
        }
        iVar3 = local_14;
        aws_byte_buf_from_c_str(&local_60,local_34);
        *(undefined4 *)(iVar3 + 0xa4) = local_60;
        *(undefined4 *)(iVar3 + 0xa8) = uStack_5c;
        *(undefined4 *)(iVar3 + 0xac) = uStack_58;
        *(undefined4 *)(iVar3 + 0xb0) = uStack_54;
      }
      if (((*(int *)(*(int *)(local_14 + 0x80) + 0xc) != 0) && (*(char *)(local_14 + 0x10c) != '\0')
          ) && (local_2c != 0)) {
        local_3c = (undefined4 *)
                   aws_channel_acquire_message_from_pool
                             (*(undefined4 *)(*(int *)(local_14 + 0x80) + 4),0,0x10);
        local_3c[6] = 1;
        local_40 = (undefined4 *)local_3c[2];
        uVar4 = *(undefined4 *)(local_14 + 0x98);
        uVar5 = *(undefined4 *)(local_14 + 0x9c);
        uVar6 = *(undefined4 *)(local_14 + 0xa0);
        *local_40 = *(undefined4 *)(local_14 + 0x94);
        local_40[1] = uVar4;
        local_40[2] = uVar5;
        local_40[3] = uVar6;
        local_3c[1] = 0x10;
        iVar3 = aws_channel_slot_send_message(*(undefined4 *)(local_14 + 0x80),local_3c,0);
        if (iVar3 != 0) {
          aws_mem_release(*local_3c,local_3c);
          uVar5 = *(undefined4 *)(*(int *)(local_14 + 0x80) + 4);
          uVar4 = aws_last_error();
          aws_channel_shutdown(uVar5,uVar4);
          return 0;
        }
      }
      FUN_00468c6e(local_4c,*(undefined4 *)(local_14 + 0x80),0,*(undefined4 *)(local_14 + 0x108));
      return 0;
    }
    iVar3 = s2n_error_get_type(local_1c);
    if (iVar3 != 3) break;
    if (local_44 != 0) {
      return 0;
    }
  }
  local_20 = (int *)aws_logger_get();
  if ((local_20 != (int *)0x0) && (uVar2 = (**(code **)(*local_20 + 4))(local_20,0x404), 2 < uVar2))
  {
    pcVar7 = *(code **)*local_20;
    uVar4 = s2n_strerror(local_1c,&DAT_005c2990);
    uVar5 = s2n_strerror_debug(local_1c,&DAT_005c2990);
    (*pcVar7)(local_20,3,0x404,"id=%p: negotiation failed with error %s (%s)",local_4c,uVar4,uVar5);
  }
  iVar3 = s2n_error_get_type(local_1c);
  if (((iVar3 == 4) && (local_24 = (int *)aws_logger_get(), local_24 != (int *)0x0)) &&
     (uVar2 = (**(code **)(*local_24 + 4))(local_24,0x404), 4 < uVar2)) {
    pcVar7 = *(code **)*local_24;
    uVar4 = s2n_connection_get_alert(*(undefined4 *)(local_14 + 0x78));
    (*pcVar7)(local_24,5,0x404,"id=%p: Alert code %d",local_4c,uVar4);
  }
  local_28 = s2n_strerror_debug(local_1c,0);
  *(undefined4 *)(local_14 + 0x110) = 1;
  FUN_004672f0(0x405);
  FUN_00468c6e(local_4c,*(undefined4 *)(local_14 + 0x80),0x405,*(undefined4 *)(local_14 + 0x108));
  return 0xffffffff;
}
