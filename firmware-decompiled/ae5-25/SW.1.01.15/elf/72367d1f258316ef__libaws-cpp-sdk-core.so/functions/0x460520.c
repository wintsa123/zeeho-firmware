// 功能：功能未能确认；可见对 aws_logger_get、aws_mutex_lock 的调用。
// 名称：FUN_00460520
// 地址：0x460520
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00460520(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 local_30;
  undefined4 uStack_2c;
  int *local_28;
  ssize_t local_24;
  int *local_20;
  char local_19;
  int *local_18;
  int local_14;

  local_14 = *(int *)(param_1 + 0x28);
  iVar1 = FUN_00460a10(param_1);
  if (iVar1 == 0) {
    local_18 = (int *)aws_logger_get();
    if ((local_18 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_18 + 4))(local_18,0x401), 5 < uVar2)) {
      (**(code **)*local_18)
                (local_18,6,0x401,"id=%p: Scheduling task %p cross-thread for timestamp %llu",
                 param_1,param_2,param_3,param_4);
    }
    *(int *)(param_2 + 8) = param_3;
    *(int *)(param_2 + 0xc) = param_4;
    aws_mutex_lock(local_14 + 0x88);
    local_30 = 1;
    uStack_2c = 0;
    local_19 = FUN_0045f62c(local_14 + 0xa4);
    FUN_0045f9a0(local_14 + 0xa4,param_2 + 0x10);
    if (local_19 != '\0') {
      local_20 = (int *)aws_logger_get();
      if ((local_20 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_20 + 4))(local_20,0x401), 5 < uVar2)) {
        (**(code **)*local_20)(local_20,6,0x401,"id=%p: Waking up event-loop thread",param_1);
      }
      local_24 = write(*(int *)(local_14 + 0x80),&local_30,8);
    }
    aws_mutex_unlock(local_14 + 0x88);
  }
  else {
    local_28 = (int *)aws_logger_get();
    if ((local_28 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_28 + 4))(local_28,0x401), 5 < uVar2)) {
      (**(code **)*local_28)
                (local_28,6,0x401,"id=%p: scheduling task %p in-thread for timestamp %llu",param_1,
                 param_2,param_3,param_4);
    }
    if (param_4 == 0 && param_3 == 0) {
      aws_task_scheduler_schedule_now(local_14,param_2);
    }
    else {
      aws_task_scheduler_schedule_future(local_14,param_2,param_3,param_4);
    }
  }
  return;
}
