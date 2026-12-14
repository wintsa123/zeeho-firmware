// 功能：清理日志通道：断言 vtable 的 clean_up 回调存在后转调
// 名称：aws_log_channel_clean_up
// 地址：0x578184
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_log_channel_clean_up(int *param_1)

{
  if (*(int *)(*param_1 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("channel->vtable->clean_up",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/log_channel.c"
                     ,0x103);
  }
  (**(code **)(*param_1 + 4))(param_1);
  return;
}
