// 功能：交换优先队列两个堆位置：校验队列与下标，交换容器元素并同步交换 backpointers 中的反向索引指针，更新节点 index
// 名称：FUN_005795ac
// 地址：0x5795ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_005795ac(int param_1,uint param_2,uint param_3)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  cVar1 = aws_priority_queue_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_priority_queue_is_valid(queue)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                     ,0xf);
  }
  if (*(uint *)(param_1 + 0xc) <= param_2) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("a < queue->container.length",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                     ,0x10);
  }
  if (*(uint *)(param_1 + 0xc) <= param_3) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("b < queue->container.length",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                     ,0x11);
  }
  cVar1 = aws_priority_queue_backpointer_index_valid(param_1,param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_priority_queue_backpointer_index_valid(queue, a)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                     ,0x12);
  }
  cVar1 = aws_priority_queue_backpointer_index_valid(param_1,param_3);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_priority_queue_backpointer_index_valid(queue, b)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                     ,0x13);
  }
  aws_array_list_swap(param_1 + 4,param_2,param_3);
  cVar1 = FUN_00578906(param_1 + 0x18,0x14);
  if (cVar1 != '\x01') {
    if (*(uint *)(param_1 + 0x20) <= param_2) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("queue->backpointers.length > a",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                       ,0x19);
    }
    if (*(uint *)(param_1 + 0x20) <= param_3) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("queue->backpointers.length > b",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                       ,0x1a);
    }
    piVar2 = (int *)(param_2 * 4 + *(int *)(param_1 + 0x28));
    piVar3 = (int *)(param_3 * 4 + *(int *)(param_1 + 0x28));
    iVar4 = *piVar2;
    *piVar2 = *piVar3;
    *piVar3 = iVar4;
    if (*piVar2 != 0) {
      *(uint *)*piVar2 = param_2;
    }
    if (*piVar3 != 0) {
      *(uint *)*piVar3 = param_3;
    }
  }
  cVar1 = aws_priority_queue_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_priority_queue_is_valid(queue)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                     ,0x2b);
  }
  cVar1 = aws_priority_queue_backpointer_index_valid(param_1,param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_priority_queue_backpointer_index_valid(queue, a)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                     ,0x2c);
  }
  cVar1 = aws_priority_queue_backpointer_index_valid(param_1,param_3);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_priority_queue_backpointer_index_valid(queue, b)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                     ,0x2d);
  }
  return;
}
