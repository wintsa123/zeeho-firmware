// 功能：功能未能确认；可见对 aws_channel_thread_is_callers_thread、aws_fatal_assert 的调用。
// 名称：aws_channel_set_statistics_handler
// 地址：0x454732
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_channel_set_statistics_handler(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 local_18;
  undefined8 local_10;

  cVar1 = aws_channel_thread_is_callers_thread(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(channel)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel.c"
                     ,0x46e);
  }
  if (*(int *)(param_1 + 0xb0) != 0) {
    aws_crt_statistics_handler_destroy(*(undefined4 *)(param_1 + 0xb0));
    aws_event_loop_cancel_task(*(undefined4 *)(param_1 + 4),param_1 + 0x88);
    *(undefined4 *)(param_1 + 0xb0) = 0;
  }
  if (param_2 != 0) {
    aws_task_init(param_1 + 0x88,0x454601,param_1,"gather_statistics");
    local_18 = 0;
    iVar2 = aws_channel_current_clock_time(param_1,&local_18);
    if (iVar2 != 0) {
      return 0xffffffff;
    }
    uVar3 = aws_crt_statistics_handler_get_report_interval_ms(param_2);
    local_10 = FUN_004528bc((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),1000,1000000000,0);
    local_10 = local_10 + local_18;
    uVar3 = FUN_004528bc((undefined4)local_18,local_18._4_4_,1000000000,1000,0);
    *(undefined8 *)(param_1 + 0xb8) = uVar3;
    FUN_0045458c(param_1);
    aws_event_loop_schedule_task_future
              (*(undefined4 *)(param_1 + 4),param_1 + 0x88,(undefined4)local_10,local_10._4_4_);
  }
  *(int *)(param_1 + 0xb0) = param_2;
  return 0;
}
