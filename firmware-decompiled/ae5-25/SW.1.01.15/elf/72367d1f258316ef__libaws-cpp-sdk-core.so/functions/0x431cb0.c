// 功能：把节点追加到 chunk 链表尾部：转调 FUN_00431b8c 插入后断言 param_2 已成为链表尾节点
// 名称：FUN_00431cb0
// 地址：0x431cb0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00431cb0(int param_1,int param_2)

{
  char cVar1;

  cVar1 = FUN_00431a34(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x111);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("node != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x112);
  }
  FUN_00431b8c(param_1 + 8,param_2);
  cVar1 = FUN_00431a34(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x114);
  }
  if (param_2 != *(int *)(param_1 + 0xc)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("list->tail.prev == node",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x115);
  }
  return;
}
