// 功能：功能未能确认；可见对 aws_priority_queue_is_valid、aws_fatal_assert 的调用。
// 名称：FUN_0057a1f4
// 地址：0x57a1f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0057a1f4(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *local_10;
  int local_c;

  cVar1 = aws_priority_queue_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_priority_queue_is_valid(queue)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                     ,0x14c);
  }
  if ((param_2 == 0) || ((*(int *)(param_1 + 0x10) != 0 && (param_2 == 0)))) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("item && (((queue->container.item_size) == 0) || (item))",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                     ,0x14d);
  }
  iVar2 = FUN_0057923c(param_1 + 4,param_2,param_3);
  if (iVar2 == 0) {
    local_c = FUN_00579174(param_1 + 4);
    local_c = local_c + -1;
    local_10 = (undefined4 *)0x0;
    if (param_3 != local_c) {
      FUN_005795ac(param_1,param_3,local_c);
    }
    FUN_00578f10(param_1 + 4);
    cVar1 = FUN_00578906(param_1 + 0x18,0x14);
    if (cVar1 != '\x01') {
      FUN_0057923c(param_1 + 0x18,&local_10,local_c);
      if (local_10 != (undefined4 *)0x0) {
        *local_10 = 0xffffffff;
      }
      FUN_00578f10(param_1 + 0x18);
    }
    if (param_3 != local_c) {
      FUN_00579a70(param_1,param_3);
    }
    cVar1 = aws_priority_queue_is_valid(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_priority_queue_is_valid(queue)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                       ,0x169);
    }
    uVar3 = 0;
  }
  else {
    cVar1 = aws_priority_queue_is_valid(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_priority_queue_is_valid(queue)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                       ,0x150);
    }
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
