// 功能：获取链表尾哨兵地址：两次校验链表有效后返回 param_1+8，即链表内嵌尾节点指针。
// 名称：FUN_0056efcc
// 地址：0x56efcc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0056f02c) */

int FUN_0056efcc(int param_1)

{
  char cVar1;

  cVar1 = FUN_0056ede0(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x85);
  }
  cVar1 = FUN_0056ede0(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x87);
  }
  return param_1 + 8;
}
