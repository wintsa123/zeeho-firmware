// 功能：以移动方式写入结果并标记 future 完成，随后唤醒等待者并调度回调
// 名称：aws_future_impl_set_result_by_move
// 地址：0x45a900
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_future_impl_set_result_by_move(int param_1,void *param_2)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("future",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/future.c"
                     ,0x14c);
  }
  if (param_2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("src_address",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/future.c"
                     ,0x14d);
  }
  FUN_0045a77c(param_1,param_2,0);
  memset(param_2,0,*(uint *)(param_1 + 0x80) & 0x7ffffff);
  return;
}
