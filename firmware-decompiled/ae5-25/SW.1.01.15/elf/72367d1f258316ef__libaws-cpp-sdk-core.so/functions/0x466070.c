// 功能：功能未能确认；可见对 aws_logger_get、aws_mem_release 的调用。
// 名称：FUN_00466070
// 地址：0x466070
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00466070(undefined4 *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 auStack_70 [8];
  int local_68;
  undefined4 *local_64;
  int local_60;
  int local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  size_t local_44;
  int *local_40;
  int local_3c;
  size_t local_38;
  int *local_34;
  size_t *local_30;
  int local_2c;
  int *local_28;
  int *local_24;
  int local_20;
  char local_1a;
  char local_19;
  undefined4 local_18;
  char local_11;

  local_20 = param_1[0x48];
  local_68 = param_2;
  local_64 = param_1;
  if (param_2 == 0) {
    local_24 = (int *)aws_logger_get();
    if ((local_24 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_24 + 4))(local_24,0x402), 5 < uVar2)) {
      (**(code **)*local_24)
                (local_24,6,0x402,
                 "id=%p fd=%d: processing write requests, invoked by the event-loop",local_64,
                 local_64[0x3e]);
    }
  }
  else {
    local_28 = (int *)aws_logger_get();
    if ((local_28 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_28 + 4))(local_28,0x402), 5 < uVar2)) {
      (**(code **)*local_28)
                (local_28,6,0x402,
                 "id=%p fd=%d: processing write requests, called from aws_socket_write",local_64,
                 local_64[0x3e]);
    }
  }
  local_11 = '\0';
  local_18 = 0;
  local_19 = '\0';
  local_1a = '\0';
  do {
    cVar1 = FUN_00462a84(local_20);
    if (cVar1 == '\x01') {
LAB_004663da:
      if (local_11 != '\0') {
        while (cVar1 = FUN_00462a84(local_20), cVar1 != '\x01') {
          local_5c = FUN_004630ac(local_20);
          local_60 = local_5c + -0x10;
          if (local_60 == local_68) {
            local_19 = '\x01';
            aws_mem_release(*local_64,local_60);
          }
          else {
            *(undefined4 *)(local_5c + 0xc) = local_18;
            FUN_00462df8(local_20 + 0x10,local_5c);
            local_1a = '\x01';
          }
        }
      }
      if ((local_1a != '\0') && (*(char *)(local_20 + 0x5c) != '\x01')) {
        *(undefined1 *)(local_20 + 0x5c) = 1;
        aws_task_init(local_20 + 0x20,0x465fb5,local_64,"socket_written_task");
        aws_event_loop_schedule_task_now(local_64[0x40],local_20 + 0x20);
      }
      if (local_19 == '\x01') {
        FUN_00462820(local_18);
        uVar4 = 0xffffffff;
      }
      else {
        uVar4 = 0;
      }
      return uVar4;
    }
    local_2c = FUN_00462fb4(local_20);
    local_30 = (size_t *)(local_2c + -0x10);
    local_34 = (int *)aws_logger_get();
    if ((local_34 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_34 + 4))(local_34,0x402), 5 < uVar2)) {
      (**(code **)*local_34)
                (local_34,6,0x402,
                 "id=%p fd=%d: dequeued write request of size %llu, remaining to write %llu",
                 local_64,local_64[0x3e],local_30[6],0,*local_30,0);
    }
    local_38 = send(local_64[0x3e],(void *)local_30[1],*local_30,0x4000);
    piVar3 = __errno_location();
    local_3c = *piVar3;
    local_40 = (int *)aws_logger_get();
    if ((local_40 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_40 + 4))(local_40,0x402), 5 < uVar2)) {
      (**(code **)*local_40)
                (local_40,6,0x402,"id=%p fd=%d: send written size %d",local_64,local_64[0x3e],
                 local_38);
    }
    if ((int)local_38 < 0) {
      if (local_3c == 0xb) {
        local_58 = (int *)aws_logger_get();
        if ((local_58 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_58 + 4))(local_58,0x402), 5 < uVar2)) {
          (**(code **)*local_58)
                    (local_58,6,0x402,"id=%p fd=%d: returned would block",local_64,local_64[0x3e]);
        }
      }
      else if (local_3c == 0x20) {
        local_54 = (int *)aws_logger_get();
        if ((local_54 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_54 + 4))(local_54,0x402), 4 < uVar2)) {
          (**(code **)*local_54)
                    (local_54,5,0x402,"id=%p fd=%d: already closed before write",local_64,
                     local_64[0x3e]);
        }
        local_18 = 0x41b;
        FUN_00462820(0x41b);
        local_11 = '\x01';
      }
      else {
        local_11 = '\x01';
        local_50 = (int *)aws_logger_get();
        if ((local_50 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_50 + 4))(local_50,0x402), 4 < uVar2)) {
          (**(code **)*local_50)
                    (local_50,5,0x402,"id=%p fd=%d: write error with error code %d",local_64,
                     local_64[0x3e],local_3c);
        }
        local_18 = FUN_00463368(local_3c);
        FUN_00462820(local_18);
      }
      goto LAB_004663da;
    }
    local_44 = *local_30;
    aws_byte_cursor_advance(auStack_70,local_30,local_38);
    local_48 = (int *)aws_logger_get();
    if ((local_48 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_48 + 4))(local_48,0x402), 5 < uVar2)) {
      (**(code **)*local_48)
                (local_48,6,0x402,"id=%p fd=%d: remaining write request to write %llu",local_64,
                 local_64[0x3e],*local_30,0);
    }
    if (local_38 == local_44) {
      local_4c = (int *)aws_logger_get();
      if ((local_4c != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_4c + 4))(local_4c,0x402), 5 < uVar2)) {
        (**(code **)*local_4c)
                  (local_4c,6,0x402,"id=%p fd=%d: write request completed",local_64,local_64[0x3e]);
      }
      FUN_00462d44(local_2c);
      local_30[7] = 0;
      FUN_00462df8(local_20 + 0x10,local_2c);
      local_1a = '\x01';
    }
  } while( true );
}
