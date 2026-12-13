// 功能：功能未能确认；可见对 aws_event_loop_thread_is_callers_thread、aws_event_loop_schedule_task_now 的调用。
// 名称：FUN_0045537c
// 地址：0x45537c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0045537c(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  if ((param_1[0x1f] == 0) ||
     (iVar1 = aws_event_loop_thread_is_callers_thread(param_1[0x1f]), iVar1 != 0)) {
    FUN_004551ba(param_1,param_2,param_3);
  }
  else {
    iVar1 = FUN_0045530a(*(undefined4 *)*param_1,param_1,param_2,param_3);
    aws_event_loop_schedule_task_now(param_1[0x1f],iVar1 + 8);
  }
  return;
}
