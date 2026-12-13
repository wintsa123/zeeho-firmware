// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：FUN_00456888
// 地址：0x456888
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00456888(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;

  if (*(char *)(param_1 + 0xc) != '\0') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!channel_data->incoming_called",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel_bootstrap.c"
                     ,0x43a);
  }
  puVar1 = *(undefined4 **)(param_1 + 8);
  (*(code *)puVar1[0x4a])(*puVar1,param_2,param_3,puVar1[0x65]);
  *(undefined1 *)(param_1 + 0xc) = 1;
  return;
}
