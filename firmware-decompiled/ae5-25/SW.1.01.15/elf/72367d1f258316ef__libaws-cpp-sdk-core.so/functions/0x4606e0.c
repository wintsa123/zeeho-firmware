// 功能：功能未能确认；可见对 aws_logger_get、aws_task_scheduler_cancel_task 的调用。
// 名称：FUN_004606e0
// 地址：0x4606e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004606e0(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;

  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x401), 5 < uVar2)) {
    (**(code **)*piVar1)(piVar1,6,0x401,"id=%p: cancelling task %p",param_1,param_2);
  }
  aws_task_scheduler_cancel_task(*(undefined4 *)(param_1 + 0x28),param_2);
  return;
}
