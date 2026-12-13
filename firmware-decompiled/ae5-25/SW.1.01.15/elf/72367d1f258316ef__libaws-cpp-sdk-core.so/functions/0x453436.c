// 功能：功能未能确认；可见对 aws_mutex_lock、aws_mutex_unlock 的调用。
// 名称：FUN_00453436
// 地址：0x453436
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00453436(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  int local_34;
  undefined1 auStack_24 [16];
  int local_14;
  int local_10;
  int local_c;

  local_c = param_2;
  FUN_0045201c(auStack_24);
  aws_mutex_lock(local_c + 0xe8);
  FUN_00452524(local_c + 0x104,auStack_24);
  aws_mutex_unlock(local_c + 0xe8);
  local_34 = param_3;
  if (*(int *)(local_c + 0x10) == 3) {
    local_34 = 1;
  }
  while (cVar1 = FUN_00451f24(auStack_24), cVar1 != '\x01') {
    local_10 = FUN_00452454(auStack_24);
    local_14 = local_10 + -0x34;
    if ((*(int *)(local_10 + -0x28) == 0 && *(int *)(local_10 + -0x2c) == 0) || (local_34 == 1)) {
      (**(code **)(local_10 + -0xc))(local_14,*(undefined4 *)(local_10 + -8),local_34);
    }
    else {
      FUN_00452298(local_c + 0xd4,local_10);
      aws_event_loop_schedule_task_future
                (*(undefined4 *)(local_c + 4),local_14,*(undefined4 *)(local_14 + 8),
                 *(undefined4 *)(local_14 + 0xc));
    }
  }
  return;
}
