// 功能：功能未能确认；可见对 aws_logger_get、aws_event_loop_thread_is_callers_thread 的调用。
// 名称：aws_socket_close
// 地址：0x465b40
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_socket_close(undefined4 *param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_d8;
  undefined1 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [24];
  undefined1 local_98;
  undefined1 auStack_90 [48];
  undefined1 local_60;
  undefined4 *local_58;
  int local_50;
  int local_44;
  int *local_40;
  int local_3c;
  int local_38;
  int *local_34;
  int local_30;
  int *local_2c;
  undefined4 local_28;
  int *local_24;
  int local_20;
  undefined4 local_1c;
  int *local_18;
  int local_14;

  local_14 = param_1[0x48];
  local_18 = (int *)aws_logger_get();
  if ((local_18 != (int *)0x0) && (uVar2 = (**(code **)(*local_18 + 4))(local_18,0x402), 4 < uVar2))
  {
    (**(code **)*local_18)(local_18,5,0x402,"id=%p fd=%d: closing",param_1,param_1[0x3e]);
  }
  local_1c = param_1[0x40];
  if (param_1[0x40] != 0) {
    cVar1 = aws_event_loop_thread_is_callers_thread(param_1[0x40]);
    if (cVar1 != '\x01') {
      local_24 = (int *)aws_logger_get();
      if ((local_24 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_24 + 4))(local_24,0x402), 3 < uVar2)) {
        (**(code **)*local_24)
                  (local_24,4,0x402,
                   "id=%p fd=%d: closing from a different thread than the socket is running from. Blocking until it closes down."
                   ,param_1,param_1[0x3e]);
      }
      if (param_1[0x42] != 0x20) {
        uVar3 = FUN_00462820(0x420);
        return uVar3;
      }
      memset(auStack_b0,0,0x68);
      local_98 = 1;
      local_60 = 1;
      uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_c8 = 0;
      local_c0 = 0;
      local_b8 = 0;
      local_d8 = 0x465ae7;
      puStack_d4 = auStack_b0;
      local_28 = param_1[0x3e];
      uStack_bc = uStack_c4;
      uStack_b4 = uStack_c4;
      local_58 = param_1;
      aws_mutex_lock(auStack_b0);
      aws_event_loop_schedule_task_now(param_1[0x40],&local_d8);
      aws_condition_variable_wait_pred(auStack_90,auStack_b0,&LAB_00465ac8_1,auStack_b0);
      aws_mutex_unlock(auStack_b0);
      local_2c = (int *)aws_logger_get();
      if ((local_2c != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_2c + 4))(local_2c,0x402), 3 < uVar2)) {
        (**(code **)*local_2c)
                  (local_2c,4,0x402,"id=%p fd=%d: close task completed.",param_1,local_28);
      }
      if (local_50 == 0) {
        return 0;
      }
      uVar3 = FUN_00462820(local_50);
      return uVar3;
    }
    if (*(char *)(local_14 + 0x5d) != '\0') {
      if ((param_1[0x42] & 0x20) == 0) {
        local_20 = aws_event_loop_unsubscribe_from_io_events(param_1[0x40],param_1 + 0x3e);
        if (local_20 != 0) {
          return 0xffffffff;
        }
      }
      else {
        aws_socket_stop_accept(param_1);
      }
      *(undefined1 *)(local_14 + 0x5d) = 0;
      param_1[0x40] = 0;
    }
  }
  if (*(int *)(local_14 + 0x60) != 0) {
    **(undefined1 **)(local_14 + 0x60) = 1;
  }
  if (*(int *)(local_14 + 0x48) != 0) {
    *(undefined4 *)(*(int *)(local_14 + 0x48) + 0x2c) = 0;
    *(undefined4 *)(local_14 + 0x48) = 0;
  }
  iVar4 = aws_socket_is_open(param_1);
  if (iVar4 != 0) {
    close(param_1[0x3e]);
    param_1[0x3e] = 0xffffffff;
    param_1[0x42] = 0x81;
    if (*(char *)(local_14 + 0x5c) != '\0') {
      aws_event_loop_cancel_task(local_1c,local_14 + 0x20);
    }
    while (cVar1 = FUN_00462a84(local_14 + 0x10), cVar1 != '\x01') {
      local_3c = FUN_004630ac(local_14 + 0x10);
      local_40 = (int *)(local_3c + -0x10);
      local_44 = *(int *)(local_3c + 8) - *local_40;
      (**(code **)(local_3c + -8))
                (param_1,*(undefined4 *)(local_3c + 0xc),local_44,*(undefined4 *)(local_3c + -4));
      aws_mem_release(*param_1,local_40);
    }
    while (cVar1 = FUN_00462a84(local_14), cVar1 != '\x01') {
      local_30 = FUN_004630ac(local_14);
      local_34 = (int *)(local_30 + -0x10);
      local_38 = *(int *)(local_30 + 8) - *local_34;
      (**(code **)(local_30 + -8))(param_1,0x41b,local_38,*(undefined4 *)(local_30 + -4));
      aws_mem_release(*param_1,local_34);
    }
  }
  return 0;
}
