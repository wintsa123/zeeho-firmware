// 功能：在指定节点 before 前插入节点 to_add：校验 before 的 prev 有效且 to_add 非空，把 to_add 链接到 before 与其前驱之间并更新前驱的 next/before 的 prev，最后断言 back 链接正确。
// 名称：FUN_0056f120
// 地址：0x56f120
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0056f120(int param_1,int *param_2)

{
  char cVar1;

  cVar1 = FUN_0056ee5a(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_node_prev_is_valid(before)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0xf4);
  }
  if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("to_add != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0xf5);
  }
  *param_2 = param_1;
  param_2[1] = *(int *)(param_1 + 4);
  **(undefined4 **)(param_1 + 4) = param_2;
  *(int **)(param_1 + 4) = param_2;
  cVar1 = FUN_0056ee5a(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_node_prev_is_valid(before)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0xfa);
  }
  cVar1 = FUN_0056ee5a(param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_node_prev_is_valid(to_add)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0xfb);
  }
  cVar1 = FUN_0056ee20(param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_node_next_is_valid(to_add)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0xfc);
  }
  if (param_2 != *(int **)(param_1 + 4)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("before->prev == to_add",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0xfd);
  }
  return;
}
