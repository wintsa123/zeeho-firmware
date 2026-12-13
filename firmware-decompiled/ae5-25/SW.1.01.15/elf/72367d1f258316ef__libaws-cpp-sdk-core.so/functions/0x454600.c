// 功能：功能未能确认；可见对 aws_channel_current_clock_time、aws_crt_statistics_handler_process_statistics 的调用。
// 名称：FUN_00454600
// 地址：0x454600
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00454600(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 local_40;
  int *local_34;
  longlong local_30;
  int local_24;
  undefined8 local_20;
  int local_18;
  int local_14;

  if ((((param_3 == 0) && (*(int *)(param_2 + 0xb0) != 0)) && (*(int *)(param_2 + 0x10) != 2)) &&
     (*(int *)(param_2 + 0x10) != 3)) {
    local_40 = 0;
    local_18 = param_2;
    iVar1 = aws_channel_current_clock_time(param_2,&local_40);
    if (iVar1 == 0) {
      local_20 = FUN_004528bc((undefined4)local_40,local_40._4_4_,1000000000,1000,0);
      local_24 = local_18 + 0xc0;
      FUN_00451e08(local_24);
      for (local_14 = *(int *)(local_18 + 8); local_14 != 0; local_14 = *(int *)(local_14 + 0xc)) {
        local_34 = *(int **)(local_14 + 0x10);
        if ((local_34 != (int *)0x0) && (*(int *)(*local_34 + 0x20) != 0)) {
          (**(code **)(*local_34 + 0x20))(local_34,local_24);
        }
      }
      local_50 = *(undefined4 *)(local_18 + 0xb8);
      uStack_4c = *(undefined4 *)(local_18 + 0xbc);
      local_48 = local_20;
      aws_crt_statistics_handler_process_statistics
                (*(undefined4 *)(local_18 + 0xb0),&local_50,local_24,local_18);
      FUN_0045458c(local_18);
      uVar2 = aws_crt_statistics_handler_get_report_interval_ms(*(undefined4 *)(local_18 + 0xb0));
      local_30 = FUN_004528bc((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),1000,1000000000,0);
      aws_event_loop_schedule_task_future
                (*(undefined4 *)(local_18 + 4),param_1,(int)(local_30 + local_40),
                 (int)((ulonglong)(local_30 + local_40) >> 0x20));
      *(undefined8 *)(local_18 + 0xb8) = local_20;
    }
  }
  return;
}
