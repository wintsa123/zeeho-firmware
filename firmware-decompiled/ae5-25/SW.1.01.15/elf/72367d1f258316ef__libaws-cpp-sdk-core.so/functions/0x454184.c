// 功能：功能未能确认；可见对 aws_logger_get、aws_event_loop_schedule_task_now 的调用。
// 名称：aws_channel_slot_on_handler_shutdown_complete
// 地址：0x454184
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_channel_slot_on_handler_shutdown_complete
          (int param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  int *piVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 uVar4;

  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x408), 4 < uVar2)) {
    if (param_2 == 0) {
      pcVar3 = "read";
    }
    else {
      pcVar3 = "write";
    }
    (**(code **)*piVar1)
              (piVar1,5,0x408,"id=%p: handler %p shutdown in %s dir completed.",
               *(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x10),pcVar3);
  }
  if (*(int *)(*(int *)(param_1 + 4) + 0x10) == 3) {
    uVar4 = 0;
  }
  else if (param_2 == 0) {
    if ((*(int *)(param_1 + 0xc) == 0) || (*(int *)(*(int *)(param_1 + 0xc) + 0x10) == 0)) {
      *(int *)(*(int *)(param_1 + 4) + 0x44) = param_1;
      *(undefined1 *)(*(int *)(param_1 + 4) + 0x48) = param_4;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x40) = param_3;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x18) = 0x454141;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = 0;
      aws_event_loop_schedule_task_now
                (*(undefined4 *)(*(int *)(param_1 + 4) + 4),*(int *)(param_1 + 4) + 0x18);
      uVar4 = 0;
    }
    else {
      uVar4 = aws_channel_handler_shutdown
                        (*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x10),
                         *(undefined4 *)(param_1 + 0xc),0,param_3,param_4);
    }
  }
  else if ((*(int *)(param_1 + 8) == 0) || (*(int *)(*(int *)(param_1 + 8) + 0x10) == 0)) {
    if (param_1 == *(int *)(*(int *)(param_1 + 4) + 8)) {
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x10) = 3;
      aws_mutex_lock(*(int *)(param_1 + 4) + 0xe8);
      *(undefined1 *)(*(int *)(param_1 + 4) + 400) = 1;
      aws_mutex_unlock(*(int *)(param_1 + 4) + 0xe8);
      if (*(int *)(*(int *)(param_1 + 4) + 0x50) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x18) = 0x453fc1;
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = *(undefined4 *)(param_1 + 4);
        *(undefined4 *)(*(int *)(param_1 + 4) + 0x40) = param_3;
        aws_event_loop_schedule_task_now
                  (*(undefined4 *)(*(int *)(param_1 + 4) + 4),*(int *)(param_1 + 4) + 0x18);
      }
    }
    uVar4 = 0;
  }
  else {
    uVar4 = aws_channel_handler_shutdown
                      (*(undefined4 *)(*(int *)(param_1 + 8) + 0x10),*(undefined4 *)(param_1 + 8),
                       param_2,param_3,param_4);
  }
  return uVar4;
}
