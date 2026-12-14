// 功能：获取链表头节点：断言链表有效后返回 head.next 并再次断言有效性。
// 名称：FUN_00424f54
// 地址：0x424f54
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00424f54(int *param_1)

{
  char cVar1;
  int iVar2;

  cVar1 = FUN_00424dfc(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x7a);
  }
  iVar2 = *param_1;
  cVar1 = FUN_00424dfc(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x7c);
  }
  if (iVar2 != *param_1) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("rval == list->head.next",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x7d);
  }
  return iVar2;
}
