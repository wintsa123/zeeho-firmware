// 功能：功能未能确认；可见对 aws_event_loop_thread_is_callers_thread、aws_fatal_assert 的调用。
// 名称：FUN_004551ba
// 地址：0x4551ba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004551ba(undefined4 *param_1,int param_2,int param_3)

{
  char cVar1;

  if ((param_1[0x1f] != 0) &&
     (cVar1 = aws_event_loop_thread_is_callers_thread(param_1[0x1f]), cVar1 != '\x01')) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("(args->requested_event_loop == NULL) || aws_event_loop_thread_is_callers_thread(args->requested_event_loop)"
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel_bootstrap.c"
                     ,0xbe);
  }
  if (*(char *)((int)param_1 + 0x77) != '\0') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!args->setup_called",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel_bootstrap.c"
                     ,0xc2);
  }
  if ((param_3 != 0) != (param_2 == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("(error_code == (0)) == (channel != ((void *)0))",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel_bootstrap.c"
                     ,0xc4);
  }
  (*(code *)param_1[2])(*param_1,param_2,param_3,param_1[0x1c]);
  *(undefined1 *)((int)param_1 + 0x77) = 1;
  if (param_2 != 0) {
    param_1[3] = 0;
  }
  FUN_00455128(param_1);
  return;
}
