// 功能：功能未能确认；可见对 aws_logger_get、aws_event_loop_thread_is_callers_thread 的调用。
// 名称：aws_socket_stop_accept
// 地址：0x4654f6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_socket_stop_accept(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 local_b8;
  undefined4 *local_b4;
  undefined1 auStack_90 [24];
  undefined1 local_78;
  undefined1 auStack_70 [48];
  undefined1 local_40;
  int local_38;
  int local_34;
  int *local_28;
  int *local_24;
  int *local_20;
  int local_1c;
  int *local_18;
  undefined4 local_14;

  if (*(int *)(param_1 + 0x108) == 0x20) {
    local_18 = (int *)aws_logger_get();
    if ((local_18 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_18 + 4))(local_18,0x402), 3 < uVar2)) {
      (**(code **)*local_18)
                (local_18,4,0x402,"id=%p fd=%d: stopping accepting new connections",param_1,
                 *(undefined4 *)(param_1 + 0xf8));
    }
    cVar1 = aws_event_loop_thread_is_callers_thread(*(undefined4 *)(param_1 + 0x100));
    if (cVar1 == '\x01') {
      local_14 = 0;
      local_1c = *(int *)(param_1 + 0x120);
      if (*(char *)(local_1c + 0x5d) != '\0') {
        local_14 = aws_event_loop_unsubscribe_from_io_events
                             (*(undefined4 *)(param_1 + 0x100),param_1 + 0xf8);
        *(undefined1 *)(local_1c + 0x5d) = 0;
        *(undefined1 *)(local_1c + 0x5e) = 0;
        *(undefined4 *)(param_1 + 0x100) = 0;
      }
    }
    else {
      memset(&local_b8,0,0x90);
      local_b8 = 0x465493;
      local_78 = 1;
      local_40 = 1;
      local_38 = param_1;
      local_20 = (int *)aws_logger_get();
      if ((local_20 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_20 + 4))(local_20,0x402), 3 < uVar2)) {
        (**(code **)*local_20)
                  (local_20,4,0x402,
                   "id=%p fd=%d: stopping accepting new connections from a different thread than the socket is running from. Blocking until it shuts down."
                   ,param_1,*(undefined4 *)(param_1 + 0xf8));
      }
      local_b4 = &local_b8;
      aws_mutex_lock(auStack_90);
      aws_event_loop_schedule_task_now(*(undefined4 *)(param_1 + 0x100),&local_b8);
      aws_condition_variable_wait_pred(auStack_70,auStack_90,&LAB_00465474_1,&local_b8);
      aws_mutex_unlock(auStack_90);
      local_24 = (int *)aws_logger_get();
      if ((local_24 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_24 + 4))(local_24,0x402), 3 < uVar2)) {
        (**(code **)*local_24)
                  (local_24,4,0x402,"id=%p fd=%d: stop accept task finished running.",param_1,
                   *(undefined4 *)(param_1 + 0xf8));
      }
      if (local_34 == 0) {
        local_14 = 0;
      }
      else {
        local_14 = FUN_00462820(local_34);
      }
    }
  }
  else {
    local_28 = (int *)aws_logger_get();
    if ((local_28 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_28 + 4))(local_28,0x402), 1 < uVar2)) {
      (**(code **)*local_28)
                (local_28,2,0x402,"id=%p fd=%d: is not in a listening state, can\'t stop_accept.",
                 param_1,*(undefined4 *)(param_1 + 0xf8));
    }
    local_14 = FUN_00462820(0x420);
  }
  return local_14;
}
