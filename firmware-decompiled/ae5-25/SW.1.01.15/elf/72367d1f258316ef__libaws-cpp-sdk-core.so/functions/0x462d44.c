// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：FUN_00462d44
// 地址：0x462d44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00462d44(int *param_1)

{
  char cVar1;

  cVar1 = FUN_00462b42(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_node_prev_is_valid(node)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x105);
  }
  cVar1 = FUN_00462b08(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_node_next_is_valid(node)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x106);
  }
  *(int *)param_1[1] = *param_1;
  *(int *)(*param_1 + 4) = param_1[1];
  FUN_00462a1c(param_1);
  if ((*param_1 != 0) || (param_1[1] != 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("node->next == ((void *)0) && node->prev == ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x10a);
  }
  return;
}
