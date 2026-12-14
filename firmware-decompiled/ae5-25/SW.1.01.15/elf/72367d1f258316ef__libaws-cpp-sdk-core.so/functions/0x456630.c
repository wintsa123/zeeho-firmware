// 功能：服务器引导销毁实现：释放事件循环组引用并释放引导对象内存
// 名称：s_server_bootstrap_destroy_impl
// 地址：0x456630
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void s_server_bootstrap_destroy_impl(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("bootstrap",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel_bootstrap.c"
                     ,0x3c9);
  }
  aws_event_loop_group_release(param_1[1]);
  aws_mem_release(*param_1,param_1);
  return;
}
