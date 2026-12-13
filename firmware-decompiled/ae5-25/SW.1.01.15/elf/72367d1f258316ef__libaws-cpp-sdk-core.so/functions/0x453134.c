// 功能：功能未能确认；可见对 aws_mutex_lock、aws_channel_task_init 的调用。
// 名称：FUN_00453134
// 地址：0x453134
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00453134(int param_1,undefined4 param_2,undefined1 param_3)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;

  bVar1 = true;
  aws_mutex_lock(param_1 + 0xe8);
  if (*(int *)(param_1 + 0x168) == 0) {
    aws_channel_task_init(param_1 + 0x140,0x452fd1,param_1 + 0x140,"channel_shutdown");
    *(undefined1 *)(param_1 + 0x188) = param_3;
    *(int *)(param_1 + 0x180) = param_1;
    *(undefined4 *)(param_1 + 0x184) = param_2;
  }
  else {
    bVar1 = false;
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x408), 4 < uVar3)) {
      (**(code **)*piVar2)
                (piVar2,5,0x408,
                 "id=%p: Channel shutdown is already pending, not scheduling another.",param_1);
    }
  }
  aws_mutex_unlock(param_1 + 0xe8);
  if (bVar1) {
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x408), 5 < uVar3)) {
      (**(code **)*piVar2)(piVar2,6,0x408,"id=%p: channel shutdown task is scheduled",param_1);
    }
    aws_channel_schedule_task_now(param_1,param_1 + 0x140);
  }
  return 0;
}
