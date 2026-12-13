// 功能：功能未能确认；可见对 aws_fatal_assert、aws_channel_thread_is_callers_thread 的调用。
// 名称：aws_channel_release_hold
// 地址：0x452f44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_channel_release_hold(int param_1)

{
  int iVar1;

  iVar1 = FUN_004526a2(param_1 + 0x58,1);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("prev_refcount != 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel.c"
                     ,0x141);
  }
  if (iVar1 == 1) {
    iVar1 = aws_channel_thread_is_callers_thread(param_1);
    if (iVar1 == 0) {
      aws_task_init(param_1 + 0x60,0x452e79,param_1,"final_channel_deletion");
      aws_event_loop_schedule_task_now(*(undefined4 *)(param_1 + 4),param_1 + 0x60);
    }
    else {
      FUN_00452e78(0,param_1,0);
    }
  }
  return;
}
