// 功能：功能未能确认；可见对 aws_channel_slot_downstream_read_window、aws_logger_get 的调用。
// 名称：FUN_0046bea0
// 地址：0x46bea0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0046bea0(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int local_40;
  int *local_3c;
  int local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  undefined4 *local_28;
  int local_24;
  int *local_20;
  uint local_1c;
  uint local_18;
  uint local_14;

  local_18 = aws_channel_slot_downstream_read_window(param_1[1]);
  local_1c = param_1[2];
  if (local_18 <= (uint)param_1[2]) {
    local_1c = local_18;
  }
  local_20 = (int *)aws_logger_get();
  if ((local_20 != (int *)0x0) && (uVar1 = (**(code **)(*local_20 + 4))(local_20,0x403), 5 < uVar1))
  {
    (**(code **)*local_20)
              (local_20,6,0x403,"id=%p: invoking read. Downstream window %llu, max_to_read %llu",
               *(undefined4 *)(param_1[1] + 0x10));
  }
  if (local_1c != 0) {
    local_14 = 0;
    local_40 = 0;
    do {
      if ((local_1c <= local_14) || (*(char *)(param_1 + 0x2b) == '\x01')) goto LAB_0046bffc;
      local_24 = local_1c - local_14;
      local_28 = (undefined4 *)
                 aws_channel_acquire_message_from_pool(*(undefined4 *)(param_1[1] + 4),0,local_24);
      if (local_28 == (undefined4 *)0x0) goto LAB_0046bffc;
      iVar2 = aws_socket_read(*param_1,local_28 + 1,&local_40);
      if (iVar2 != 0) {
        aws_mem_release(*local_28,local_28);
        goto LAB_0046bffc;
      }
      local_14 = local_40 + local_14;
      local_2c = (int *)aws_logger_get();
      if ((local_2c != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_2c + 4))(local_2c,0x403), 5 < uVar1)) {
        (**(code **)*local_2c)
                  (local_2c,6,0x403,"id=%p: read %llu from socket",
                   *(undefined4 *)(param_1[1] + 0x10));
      }
      iVar2 = aws_channel_slot_send_message(param_1[1],local_28,0);
    } while (iVar2 == 0);
    aws_mem_release(*local_28,local_28);
LAB_0046bffc:
    local_30 = (int *)aws_logger_get();
    if ((local_30 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_30 + 4))(local_30,0x403), 5 < uVar1)) {
      (**(code **)*local_30)
                (local_30,6,0x403,"id=%p: total read on this tick %llu",param_1[1] + 0x10);
    }
    uVar1 = param_1[0x26];
    param_1[0x26] = local_14 + uVar1;
    param_1[0x27] = param_1[0x27] + (uint)CARRY4(local_14,uVar1);
    if (local_14 < local_1c) {
      local_38 = aws_last_error();
      if ((local_38 != 0x413) && (*(char *)(param_1 + 0x2b) != '\x01')) {
        aws_channel_shutdown(*(undefined4 *)(param_1[1] + 4),local_38);
      }
      local_3c = (int *)aws_logger_get();
      if ((local_3c != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_3c + 4))(local_3c,0x403), 5 < uVar1)) {
        (**(code **)*local_3c)
                  (local_3c,6,0x403,
                   "id=%p: out of data to read on socket. Waiting on event-loop notification.",
                   *(undefined4 *)(param_1[1] + 0x10));
      }
    }
    else if (((*(char *)(param_1 + 0x2b) != '\x01') && (local_14 == param_1[2])) &&
            (param_1[0xe] == 0)) {
      local_34 = (int *)aws_logger_get();
      if ((local_34 != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_34 + 4))(local_34,0x403), 5 < uVar1)) {
        (**(code **)*local_34)
                  (local_34,6,0x403,
                   "id=%p: more data is pending read, but we\'ve exceeded the max read on this tick. Scheduling a task to read on next tick."
                   ,*(undefined4 *)(param_1[1] + 0x10));
      }
      aws_channel_task_init(param_1 + 4,0x46c209,param_1,"socket_handler_re_read");
      aws_channel_schedule_task_now(*(undefined4 *)(param_1[1] + 4),param_1 + 4);
    }
  }
  return;
}
