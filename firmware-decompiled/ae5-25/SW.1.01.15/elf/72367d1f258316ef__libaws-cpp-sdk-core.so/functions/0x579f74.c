// 功能：向优先队列压入元素：断言队列与元素指针有效，调用 aws_priority_queue_push_ref 插入并再次校验，返回状态
// 名称：aws_priority_queue_push
// 地址：0x579f74
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_priority_queue_push(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;

  cVar1 = aws_priority_queue_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_priority_queue_is_valid(queue)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                     ,0x10c);
  }
  if ((param_2 == 0) || ((*(int *)(param_1 + 0x10) != 0 && (param_2 == 0)))) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("item && (((queue->container.item_size) == 0) || (item))",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                     ,0x10d);
  }
  uVar2 = aws_priority_queue_push_ref(param_1,param_2,0);
  cVar1 = aws_priority_queue_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_priority_queue_is_valid(queue)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                     ,0x10f);
  }
  return uVar2;
}
