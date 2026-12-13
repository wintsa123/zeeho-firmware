// 功能：功能未能确认；可见对 aws_logger_get、aws_event_loop_schedule_task_now 的调用。
// 名称：aws_server_bootstrap_destroy_socket_listener
// 地址：0x457434
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_server_bootstrap_destroy_socket_listener(undefined4 param_1,int param_2)

{
  int *piVar1;
  uint uVar2;

  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x409), 4 < uVar2)) {
    (**(code **)*piVar1)(piVar1,5,0x409,"id=%p: releasing bootstrap reference",param_1);
  }
  aws_event_loop_schedule_task_now(*(undefined4 *)(param_2 + 0x100),param_2 + 0x164);
  return;
}
