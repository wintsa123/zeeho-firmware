// 功能：按节点句柄从优先队列移除元素：要求节点 index 在容器范围内且存在 backpointers，否则返回 0x1f，委托内部按下标移除
// 名称：aws_priority_queue_remove
// 地址：0x57a360
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_priority_queue_remove(int param_1,int param_2,uint *param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;

  cVar1 = aws_priority_queue_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_priority_queue_is_valid(queue)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                     ,0x171);
  }
  if ((param_2 == 0) || ((*(int *)(param_1 + 0x10) != 0 && (param_2 == 0)))) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("item && (((queue->container.item_size) == 0) || (item))",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                     ,0x172);
  }
  if ((param_3 == (uint *)0x0) || (param_3 == (uint *)0x0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("node && (((sizeof(struct aws_priority_queue_node)) == 0) || (node))",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                     ,0x173);
  }
  uVar4 = *param_3;
  uVar2 = FUN_00579174(param_1 + 4);
  if (uVar4 < uVar2) {
    if (*(int *)(param_1 + 0x28) == 0) {
      uVar3 = FUN_005788ec(0x1f);
    }
    else {
      uVar3 = FUN_0057a1f4(param_1,param_2,*param_3);
      cVar1 = aws_priority_queue_is_valid(param_1);
      if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("aws_priority_queue_is_valid(queue)",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                         ,0x179);
      }
    }
  }
  else {
    uVar3 = FUN_005788ec(0x1f);
  }
  return uVar3;
}
