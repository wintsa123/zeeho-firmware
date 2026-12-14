// 功能：销毁管道日志记录器实现：取出内部实现结构，依次校验并调用通道、格式化器、写入器的 vtable clean_up 回调，再用分配器释放这三个组件及实现结构。
// 名称：FUN_0056947a
// 地址：0x56947a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0056947a(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 8);
  if (*(int *)(*(int *)puVar1[1] + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("impl->channel->vtable->clean_up != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/logging.c"
                     ,0x45);
  }
  (**(code **)(*(int *)puVar1[1] + 4))(puVar1[1]);
  if (*(int *)(*(int *)*puVar1 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("impl->formatter->vtable->clean_up != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/logging.c"
                     ,0x48);
  }
  (**(code **)(*(int *)*puVar1 + 4))(*puVar1);
  if (*(int *)(*(int *)puVar1[2] + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("impl->writer->vtable->clean_up != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/logging.c"
                     ,0x4b);
  }
  (**(code **)(*(int *)puVar1[2] + 4))(puVar1[2]);
  aws_mem_release(puVar1[3],puVar1[1]);
  aws_mem_release(puVar1[3],*puVar1);
  aws_mem_release(puVar1[3],puVar1[2]);
  aws_mem_release(puVar1[3],puVar1);
  return;
}
