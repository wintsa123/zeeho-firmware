// 功能：功能未能确认；可见对 aws_channel_task_init、aws_channel_schedule_task_now 的调用。
// 名称：aws_channel_slot_increment_read_window
// 地址：0x453e6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_channel_slot_increment_read_window(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((*(char *)(*(int *)(param_1 + 4) + 0x1e0) != '\0') &&
     (*(uint *)(*(int *)(param_1 + 4) + 0x10) < 2)) {
    uVar1 = FUN_00451b52(*(undefined4 *)(param_1 + 0x1c),param_2);
    *(undefined4 *)(param_1 + 0x1c) = uVar1;
    if ((*(char *)(*(int *)(param_1 + 4) + 0x1e1) != '\x01') &&
       (*(uint *)(param_1 + 0x14) <= *(uint *)(*(int *)(param_1 + 4) + 0x198))) {
      *(undefined1 *)(*(int *)(param_1 + 4) + 0x1e1) = 1;
      aws_channel_task_init
                (*(int *)(param_1 + 4) + 0x1a0,0x453d81,*(undefined4 *)(param_1 + 4),
                 "window update task");
      aws_channel_schedule_task_now(*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 4) + 0x1a0);
    }
  }
  return 0;
}
