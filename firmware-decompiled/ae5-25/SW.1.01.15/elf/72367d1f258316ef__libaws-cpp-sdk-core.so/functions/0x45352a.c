// 功能：功能未能确认；可见对 aws_logger_get、aws_event_loop_schedule_task_now 的调用。
// 名称：FUN_0045352a
// 地址：0x45352a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0045352a(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  uint uVar2;

  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x408), 5 < uVar2)) {
    (**(code **)*piVar1)
              (piVar1,6,0x408,"id=%p: scheduling task with wrapper task id %p.",param_1,param_2);
  }
  if (*(int *)(param_1 + 0x10) == 3) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x408), 4 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,5,0x408,
                 "id=%p: Running %s channel task immediately as canceled due to shut down channel",
                 param_1,*(undefined4 *)(param_2 + 0x30));
    }
    (**(code **)(param_2 + 0x28))(param_2,*(undefined4 *)(param_2 + 0x2c),1);
  }
  else {
    FUN_00452298(param_1 + 0xd4,param_2 + 0x34);
    if (param_4 == 0 && param_3 == 0) {
      aws_event_loop_schedule_task_now(*(undefined4 *)(param_1 + 4),param_2);
    }
    else {
      aws_event_loop_schedule_task_future
                (*(undefined4 *)(param_1 + 4),param_2,*(undefined4 *)(param_2 + 8),
                 *(undefined4 *)(param_2 + 0xc));
    }
  }
  return;
}
