// 功能：功能未能确认；可见对 aws_priority_queue_is_valid、aws_fatal_assert 的调用。
// 名称：FUN_00579a70
// 地址：0x579a70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00579a70(int param_1,uint param_2)

{
  char cVar1;

  cVar1 = aws_priority_queue_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_priority_queue_is_valid(queue)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                     ,0x89);
  }
  if (*(uint *)(param_1 + 0xc) <= param_2) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("index < queue->container.length",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                     ,0x8a);
  }
  if (param_2 != 0) {
    cVar1 = FUN_00579930(param_1,param_2);
    if (cVar1 == '\x01') goto LAB_00579adc;
  }
  FUN_005797d4(param_1,param_2);
LAB_00579adc:
  cVar1 = aws_priority_queue_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_priority_queue_is_valid(queue)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                     ,0x90);
  }
  return;
}
