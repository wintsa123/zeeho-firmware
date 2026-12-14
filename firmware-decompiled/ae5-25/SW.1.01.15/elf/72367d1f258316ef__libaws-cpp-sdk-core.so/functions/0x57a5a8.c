// 功能：清空优先队列：遍历 backpointers 将所有节点的 index 置为 -1，再清空反向索引与容器两个数组列表并校验
// 名称：aws_priority_queue_clear
// 地址：0x57a5a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_priority_queue_clear(int param_1)

{
  char cVar1;
  undefined4 *local_14;
  uint local_10;
  uint local_c;

  cVar1 = aws_priority_queue_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_priority_queue_is_valid(queue)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                     ,0x195);
  }
  local_10 = FUN_00579174(param_1 + 0x18);
  for (local_c = 0; local_c < local_10; local_c = local_c + 1) {
    local_14 = (undefined4 *)0x0;
    FUN_0057923c(param_1 + 0x18,&local_14,local_c);
    if (local_14 != (undefined4 *)0x0) {
      *local_14 = 0xffffffff;
    }
  }
  FUN_00579018(param_1 + 0x18);
  FUN_00579018(param_1 + 4);
  cVar1 = aws_priority_queue_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_priority_queue_is_valid(queue)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                     ,0x1a1);
  }
  return;
}
