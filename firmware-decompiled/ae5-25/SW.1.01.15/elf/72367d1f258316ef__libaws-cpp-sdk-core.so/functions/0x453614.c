// 功能：功能未能确认；可见对 aws_logger_get、aws_mutex_lock 的调用。
// 名称：FUN_00453614
// 地址：0x453614
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00453614(int param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;

  piVar3 = (int *)aws_logger_get();
  if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x408), 5 < uVar4)) {
    (**(code **)*piVar3)
              (piVar3,6,0x408,
               "id=%p: scheduling task with wrapper task id %p from outside the event-loop thread.",
               param_1,param_2);
  }
  bVar1 = false;
  aws_mutex_lock(param_1 + 0xe8);
  if (*(char *)(param_1 + 400) == '\0') {
    cVar2 = FUN_00451f24(param_1 + 0x104);
    FUN_00452298(param_1 + 0x104,param_2 + 0x34);
    if (cVar2 != '\0') {
      aws_event_loop_schedule_task_now(*(undefined4 *)(param_1 + 4),param_1 + 0x118);
    }
  }
  else {
    bVar1 = true;
  }
  aws_mutex_unlock(param_1 + 0xe8);
  if (bVar1) {
    (**(code **)(param_2 + 0x28))(param_2,*(undefined4 *)(param_2 + 0x2c),1);
  }
  return;
}
