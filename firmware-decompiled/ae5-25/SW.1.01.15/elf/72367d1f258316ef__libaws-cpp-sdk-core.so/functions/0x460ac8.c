// 功能：功能未能确认；可见对 aws_logger_get、aws_mutex_lock 的调用。
// 名称：FUN_00460ac8
// 地址：0x460ac8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00460ac8(int param_1)

{
  char cVar1;
  uint uVar2;
  ssize_t sVar3;
  undefined8 local_40;
  undefined1 auStack_34 [16];
  int *local_24;
  int local_20;
  int local_1c;
  int *local_18;
  int local_14;

  local_14 = *(int *)(param_1 + 0x28);
  if (*(char *)(local_14 + 0xe8) == '\x01') {
    local_18 = (int *)aws_logger_get();
    if ((local_18 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_18 + 4))(local_18,0x401), 5 < uVar2)) {
      (**(code **)*local_18)(local_18,6,0x401,"id=%p: processing cross-thread tasks",param_1);
    }
    *(undefined1 *)(local_14 + 0xe8) = 0;
    FUN_0045f724(auStack_34);
    local_40 = 0;
    aws_mutex_lock(local_14 + 0x88);
    do {
      sVar3 = read(*(int *)(local_14 + 0x78),&local_40,8);
    } while (-1 < sVar3);
    FUN_0045fc2c(local_14 + 0xa4,auStack_34);
    aws_mutex_unlock(local_14 + 0x88);
    while (cVar1 = FUN_0045f62c(auStack_34), cVar1 != '\x01') {
      local_1c = FUN_0045fb5c(auStack_34);
      local_20 = local_1c + -0x10;
      local_24 = (int *)aws_logger_get();
      if ((local_24 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_24 + 4))(local_24,0x401), 5 < uVar2)) {
        (**(code **)*local_24)
                  (local_24,6,0x401,"id=%p: task %p pulled to event-loop, scheduling now.",param_1,
                   local_20);
      }
      if (*(int *)(local_20 + 0xc) == 0 && *(int *)(local_20 + 8) == 0) {
        aws_task_scheduler_schedule_now(local_14,local_20);
      }
      else {
        aws_task_scheduler_schedule_future
                  (local_14,local_20,*(undefined4 *)(local_20 + 8),*(undefined4 *)(local_20 + 0xc));
      }
    }
  }
  return;
}
