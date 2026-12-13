// 功能：功能未能确认；可见对 aws_channel_current_clock_time、aws_channel_schedule_task_future 的调用。
// 名称：aws_on_drive_tls_negotiation
// 地址：0x46f494
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_on_drive_tls_negotiation(int *param_1)

{
  undefined8 local_18;
  longlong local_10;

  if (param_1[0x18] == 0) {
    param_1[0x18] = 1;
    local_18 = 0;
    aws_channel_current_clock_time(*(undefined4 *)(*(int *)(param_1[1] + 8) + 4),&local_18);
    param_1[0x14] = (int)local_18;
    param_1[0x15] = local_18._4_4_;
    if (*param_1 != 0) {
      local_10 = FUN_0046f3b8(*param_1,0,1000,1000000000,0);
      local_10 = local_10 + local_18;
      aws_channel_schedule_task_future
                (*(undefined4 *)(*(int *)(param_1[1] + 8) + 4),param_1 + 2,(int)local_10,
                 (int)((ulonglong)local_10 >> 0x20));
    }
  }
  return;
}
