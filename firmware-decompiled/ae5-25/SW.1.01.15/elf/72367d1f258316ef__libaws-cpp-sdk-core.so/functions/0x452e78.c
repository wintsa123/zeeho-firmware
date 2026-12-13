// 功能：功能未能确认；可见对 aws_fatal_assert、aws_channel_set_statistics_handler 的调用。
// 名称：FUN_00452e78
// 地址：0x452e78
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00452e78(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int local_c;

  local_c = param_2[2];
  if ((local_c == 0) || (*(int *)(local_c + 0x10) == 0)) {
    param_2[4] = 3;
  }
  if (param_2[4] != 3) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("channel->channel_state == AWS_CHANNEL_SHUT_DOWN",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel.c"
                     ,0x12a);
  }
  while (local_c != 0) {
    iVar1 = *(int *)(local_c + 0xc);
    FUN_00452df0(local_c);
    local_c = iVar1;
  }
  FUN_00451d8e(param_2 + 0x30);
  aws_channel_set_statistics_handler(param_2,0);
  aws_mem_release(*param_2,param_2);
  return;
}
