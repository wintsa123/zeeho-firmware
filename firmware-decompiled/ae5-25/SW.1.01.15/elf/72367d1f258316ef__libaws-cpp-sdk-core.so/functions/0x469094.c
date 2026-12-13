// 功能：功能未能确认；可见对 aws_channel_slot_downstream_read_window、aws_logger_get 的调用。
// 名称：FUN_00469094
// 地址：0x469094
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00469094(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int local_2c;
  undefined4 *local_28;
  int *local_24;
  undefined4 local_20;
  int local_1c;
  uint local_18;
  uint local_14;

  local_1c = *(int *)(param_1 + 0xc);
  if (*(int *)(local_1c + 0x110) == 1) {
    uVar1 = FUN_004672f0(0x405);
  }
  else if ((param_3 == 0) ||
          (FUN_00468024(local_1c + 0x84,param_3 + 0x2c), *(int *)(local_1c + 0x110) != 0)) {
    local_40 = 0;
    local_14 = 0xffffffff;
    if (*(int *)(param_2 + 0xc) != 0) {
      local_14 = aws_channel_slot_downstream_read_window(param_2);
    }
    local_18 = 0;
    local_24 = (int *)aws_logger_get();
    if ((local_24 != (int *)0x0) &&
       (uVar3 = (**(code **)(*local_24 + 4))(local_24,0x404), 5 < uVar3)) {
      (**(code **)*local_24)(local_24,6,0x404,"id=%p: Downstream window %llu",param_1);
    }
    while (local_18 < local_14) {
      local_28 = (undefined4 *)
                 aws_channel_acquire_message_from_pool
                           (*(undefined4 *)(param_2 + 4),0,local_14 - local_18);
      if (local_28 == (undefined4 *)0x0) {
        return 0xffffffff;
      }
      local_2c = s2n_recv(*(undefined4 *)(local_1c + 0x78),local_28[2],local_28[3],&local_40);
      local_30 = (int *)aws_logger_get();
      if ((local_30 != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_30 + 4))(local_30,0x404), 5 < uVar3)) {
        (**(code **)*local_30)(local_30,6,0x404,"id=%p: Bytes read %lld",param_1);
      }
      if (local_2c == 0) {
        local_38 = (int *)aws_logger_get();
        if ((local_38 != (int *)0x0) &&
           (uVar3 = (**(code **)(*local_38 + 4))(local_38,0x404), 4 < uVar3)) {
          pcVar6 = *(code **)*local_38;
          uVar1 = s2n_connection_get_alert(*(undefined4 *)(local_1c + 0x78));
          (*pcVar6)(local_38,5,0x404,"id=%p: Alert code %d",param_1,uVar1);
        }
        aws_mem_release(*local_28,local_28);
        aws_channel_shutdown(*(undefined4 *)(param_2 + 4),0);
        return 0;
      }
      if (local_2c < 0) {
        aws_mem_release(*local_28,local_28);
        puVar4 = (undefined4 *)__tls_get_addr(&PTR_00671040);
        iVar2 = s2n_error_get_type(*puVar4);
        if (iVar2 != 3) {
          local_34 = (int *)aws_logger_get();
          if ((local_34 != (int *)0x0) &&
             (uVar3 = (**(code **)(*local_34 + 4))(local_34,0x404), 1 < uVar3)) {
            pcVar6 = *(code **)*local_34;
            puVar4 = (undefined4 *)__tls_get_addr(&PTR_00671040);
            uVar1 = s2n_strerror(*puVar4,&DAT_005c2990);
            puVar4 = (undefined4 *)__tls_get_addr(&PTR_00671040);
            uVar5 = s2n_strerror_debug(*puVar4,&DAT_005c2990);
            (*pcVar6)(local_34,2,0x404,"id=%p: S2N failed to read with error: %s (%s)",param_1,uVar1
                      ,uVar5);
          }
          aws_channel_shutdown(*(undefined4 *)(param_2 + 4),0x49a);
          return 0;
        }
        break;
      }
      local_18 = local_2c + local_18;
      local_28[1] = local_2c;
      if (*(int *)(local_1c + 0x100) != 0) {
        (**(code **)(local_1c + 0x100))
                  (param_1,param_2,local_28 + 1,*(undefined4 *)(local_1c + 0x108));
      }
      if (*(int *)(param_2 + 0xc) == 0) {
        aws_mem_release(*local_28,local_28);
      }
      else {
        aws_channel_slot_send_message(param_2,local_28,0);
      }
    }
    local_3c = (int *)aws_logger_get();
    if ((local_3c != (int *)0x0) &&
       (uVar3 = (**(code **)(*local_3c + 4))(local_3c,0x404), 5 < uVar3)) {
      (**(code **)*local_3c)
                (local_3c,6,0x404,"id=%p: Remaining window for this event-loop tick: %llu",param_1);
    }
    uVar1 = 0;
  }
  else {
    local_20 = *(undefined4 *)(param_3 + 4);
    iVar2 = FUN_00468cb0(param_1);
    if (iVar2 == 0) {
      aws_channel_slot_increment_read_window(param_2,local_20);
    }
    else {
      aws_channel_shutdown(*(undefined4 *)(*(int *)(local_1c + 0x80) + 4),0x405);
    }
    uVar1 = 0;
  }
  return uVar1;
}
