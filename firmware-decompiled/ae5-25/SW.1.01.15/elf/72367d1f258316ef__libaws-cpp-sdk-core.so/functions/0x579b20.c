// 功能：动态初始化优先队列：保存比较器，零初始化 backpointers 结构，动态初始化容器列表，失败时确认两个列表清零，返回状态
// 名称：aws_priority_queue_init_dynamic
// 地址：0x579b20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_priority_queue_init_dynamic
              (undefined4 *param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;

  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("queue != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                     ,0x9a);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("alloc != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                     ,0x9b);
  }
  if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("item_size > 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                     ,0x9c);
  }
  *param_1 = param_5;
  memset(param_1 + 6,0,0x14);
  iVar2 = FUN_00578a50(param_1 + 1,param_2,param_3,param_4);
  if (iVar2 == 0) {
    cVar1 = aws_priority_queue_is_valid(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_priority_queue_is_valid(queue)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                       ,0xa3);
    }
  }
  else {
    cVar1 = FUN_00578906(param_1 + 1,0x14);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_is_mem_zeroed(&(queue->container), sizeof(queue->container))",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                       ,0xa5);
    }
    cVar1 = FUN_00578906(param_1 + 6,0x14);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_is_mem_zeroed(&(queue->backpointers), sizeof(queue->backpointers))",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                       ,0xa6);
    }
  }
  return iVar2;
}
