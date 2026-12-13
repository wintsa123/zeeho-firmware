// 功能：功能未能确认；可见对 aws_logger_get、aws_event_loop_unsubscribe_from_io_events 的调用。
// 名称：FUN_00464058
// 地址：0x464058
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00464058(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_14;

  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x402), 5 < uVar2)) {
    (**(code **)*piVar1)
              (piVar1,6,0x402,"task_id=%p: timeout task triggered, evaluating timeouts.",param_1);
  }
  if (*(int *)(param_2 + 0x2c) != 0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x402), 1 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,2,0x402,"id=%p fd=%d: timed out, shutting down.",
                 *(undefined4 *)(param_2 + 0x2c),*(undefined4 *)(*(int *)(param_2 + 0x2c) + 0xf8));
    }
    *(undefined4 *)(*(int *)(param_2 + 0x2c) + 0x108) = 0x40;
    local_14 = 0x418;
    if (param_3 == 0) {
      aws_event_loop_unsubscribe_from_io_events
                (*(undefined4 *)(*(int *)(param_2 + 0x2c) + 0x100),*(int *)(param_2 + 0x2c) + 0xf8);
    }
    else {
      local_14 = 0x404;
      aws_event_loop_free_io_event_resources
                (*(undefined4 *)(*(int *)(param_2 + 0x2c) + 0x100),*(int *)(param_2 + 0x2c) + 0xf8);
    }
    *(undefined4 *)(*(int *)(param_2 + 0x2c) + 0x100) = 0;
    *(undefined1 *)(*(int *)(*(int *)(param_2 + 0x2c) + 0x120) + 0x5d) = 0;
    FUN_00462820(local_14);
    uVar3 = *(undefined4 *)(param_2 + 0x2c);
    aws_socket_close(uVar3);
    FUN_00463e4c(uVar3,local_14);
  }
  aws_mem_release(*(undefined4 *)(param_2 + 0x28),param_2);
  return;
}
