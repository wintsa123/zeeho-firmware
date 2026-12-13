// 功能：功能未能确认；可见对 aws_fatal_assert、aws_memory_pool_release 的调用。
// 名称：aws_message_pool_release
// 地址：0x461ef8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_message_pool_release(int param_1,undefined4 *param_2)

{
  memset((void *)param_2[2],0,param_2[1]);
  *param_2 = 0;
  if (param_2[5] != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_005c079c,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/message_pool.c"
                     ,0xca);
  }
  if ((uint)(*(int *)(param_1 + 0x44) - DAT_00674d08) < (uint)param_2[3]) {
    aws_memory_pool_release(param_1 + 4,param_2);
  }
  else {
    aws_memory_pool_release(param_1 + 0x28,param_2);
  }
  return;
}
