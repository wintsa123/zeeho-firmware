// 功能：功能未能确认；可见对 aws_priority_queue_is_valid、aws_fatal_assert 的调用。
// 名称：aws_priority_queue_pop
// 地址：0x57a46c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_priority_queue_pop(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;

  cVar1 = aws_priority_queue_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_priority_queue_is_valid(queue)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                     ,0x17e);
  }
  if ((param_2 == 0) || ((*(int *)(param_1 + 0x10) != 0 && (param_2 == 0)))) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("item && (((queue->container.item_size) == 0) || (item))",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                     ,0x17f);
  }
  iVar2 = FUN_00579174(param_1 + 4);
  if (iVar2 == 0) {
    uVar3 = FUN_005788ec(0x1e);
  }
  else {
    uVar3 = FUN_0057a1f4(param_1,param_2,0);
    cVar1 = aws_priority_queue_is_valid(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_priority_queue_is_valid(queue)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                       ,0x183);
    }
  }
  return uVar3;
}
