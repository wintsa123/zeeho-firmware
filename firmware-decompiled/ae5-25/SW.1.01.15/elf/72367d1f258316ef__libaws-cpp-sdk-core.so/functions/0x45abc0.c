// 功能：功能未能确认；可见对 aws_fatal_assert、aws_channel_acquire_hold 的调用。
// 名称：aws_future_impl_register_channel_callback
// 地址：0x45abc0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_future_impl_register_channel_callback
               (int param_1,int param_2,int param_3,undefined4 param_4)

{
  int local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("future",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/future.c"
                     ,0x1ae,"future",param_4);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("channel",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/future.c"
                     ,0x1af,"channel",param_4);
  }
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("on_done",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/future.c"
                     ,0x1b0,"on_done",param_4);
  }
  aws_channel_acquire_hold(param_2);
  local_c = 2;
  local_18 = param_3;
  local_14 = param_4;
  local_10 = param_2;
  FUN_0045a974(param_1,&local_18,1);
  return;
}
