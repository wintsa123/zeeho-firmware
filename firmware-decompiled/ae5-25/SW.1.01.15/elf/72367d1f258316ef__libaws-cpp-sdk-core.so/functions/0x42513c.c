// 功能：在指定节点 before 之前插入节点 to_add：断言 before 的 prev 有效、to_add 非空，调整前后节点双向指针并断言 before->prev == to_add。
// 名称：FUN_0042513c
// 地址：0x42513c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0042513c(int param_1,int *param_2)

{
  char cVar1;

  cVar1 = FUN_00424e76(param_1);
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
  cVar1 = FUN_00424e76(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_node_prev_is_valid(before)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0xfa);
  }
  cVar1 = FUN_00424e76(param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_node_prev_is_valid(to_add)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0xfb);
  }
  cVar1 = FUN_00424e3c(param_2);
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
