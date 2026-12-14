// 功能：读取链表头节点：断言链表结构有效，保存头哨兵 next 指针，并再次断言链表有效及返回值仍等于头哨兵 next，返回该节点指针。
// 名称：FUN_0056cc2c
// 地址：0x56cc2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0056cc2c(int *param_1)

{
  char cVar1;
  int iVar2;

  cVar1 = FUN_0056cb78(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x7a);
  }
  iVar2 = *param_1;
  cVar1 = FUN_0056cb78(param_1);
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
