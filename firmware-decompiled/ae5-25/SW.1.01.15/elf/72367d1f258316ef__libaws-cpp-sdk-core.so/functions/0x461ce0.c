// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：s_message_pool_mem_acquire
// 地址：0x461ce0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void s_message_pool_mem_acquire(undefined4 param_1,undefined4 param_2)

{
                    /* WARNING: Subroutine does not return */
  aws_fatal_assert(&DAT_005c079c,
                   "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/message_pool.c"
                   ,0x5a,&DAT_005c079c,param_2,param_1);
}
