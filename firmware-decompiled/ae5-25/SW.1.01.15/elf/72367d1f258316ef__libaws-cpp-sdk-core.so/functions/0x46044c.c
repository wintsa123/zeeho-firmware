// 功能：功能未能确认；可见对 aws_logger_get、aws_task_init 的调用。
// 名称：FUN_0046044c
// 地址：0x46044c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0046044c(int param_1)

{
  uint uVar1;
  undefined4 local_20;
  int *local_1c;
  char local_15;
  int local_14;

  local_14 = *(int *)(param_1 + 0x28);
  local_20 = 0;
  local_15 = FUN_0045f334(local_14 + 0xe0,&local_20,local_14 + 0xb8);
  if (local_15 == '\x01') {
    local_1c = (int *)aws_logger_get();
    if ((local_1c != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_1c + 4))(local_1c,0x401), 3 < uVar1)) {
      (**(code **)*local_1c)(local_1c,4,0x401,"id=%p: Stopping event-loop thread.",param_1);
    }
    aws_task_init(local_14 + 0xb8,0x460415,param_1,"epoll_event_loop_stop");
    FUN_0046069c(param_1,local_14 + 0xb8);
  }
  return 0;
}
