// 功能：向优先队列压入元素并可输出节点：先追加到容器尾部，按需懒创建 backpointers 列表并记录节点指针/index，随后上浮；失败回滚容器尾项并返回 -1
// 名称：aws_priority_queue_push_ref
// 地址：0x57a020
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_priority_queue_push_ref(int param_1,int param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int *local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  cVar1 = aws_priority_queue_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_priority_queue_is_valid(queue)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                     ,0x117);
  }
  if ((local_18 == 0) || ((*(int *)(local_14 + 0x10) != 0 && (local_18 == 0)))) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("item && (((queue->container.item_size) == 0) || (item))",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                     ,0x118);
  }
  local_c = FUN_00578e14(local_14 + 4,local_18);
  if (local_c != 0) {
    cVar1 = aws_priority_queue_is_valid(local_14);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_priority_queue_is_valid(queue)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                       ,0x11c);
    }
    return local_c;
  }
  iVar2 = FUN_00579174(local_14 + 4);
  local_10 = iVar2 + -1;
  if ((local_1c != (int *)0x0) && (*(int *)(local_14 + 0x18) == 0)) {
    if (*(int *)(local_14 + 4) == 0) {
      FUN_005788ec(6);
      goto LAB_0057a18e;
    }
    iVar2 = FUN_00578a50(local_14 + 0x18,*(undefined4 *)(local_14 + 4),iVar2,4);
    if (iVar2 != 0) goto LAB_0057a18e;
    memset(*(void **)(local_14 + 0x28),0,*(size_t *)(local_14 + 0x1c));
  }
  cVar1 = FUN_00578906(local_14 + 0x18,0x14);
  if ((cVar1 == '\x01') || (iVar2 = FUN_00579430(local_14 + 0x18,&local_1c,local_10), iVar2 == 0)) {
    if (local_1c != (int *)0x0) {
      *local_1c = local_10;
    }
    iVar2 = FUN_00579174(local_14 + 4);
    FUN_00579930(local_14,iVar2 + -1);
    cVar1 = aws_priority_queue_is_valid(local_14);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_priority_queue_is_valid(queue)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                       ,0x141);
    }
    return 0;
  }
LAB_0057a18e:
  FUN_00578f10(local_14 + 4);
  cVar1 = aws_priority_queue_is_valid(local_14);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_priority_queue_is_valid(queue)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                     ,0x147);
  }
  return -1;
}
