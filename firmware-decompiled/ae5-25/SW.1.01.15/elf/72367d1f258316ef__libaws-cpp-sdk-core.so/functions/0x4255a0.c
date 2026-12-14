// 功能：获取链表头节点：断言链表有效且非空后返回 head.next，并校验该节点 prev/next 指针有效。
// 名称：FUN_004255a0
// 地址：0x4255a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004255a0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;

  cVar1 = FUN_00424dfc(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x141);
  }
  iVar2 = FUN_00424db8(param_1);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!aws_linked_list_empty(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x142);
  }
  uVar3 = *param_1;
  cVar1 = FUN_00424dfc(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x144);
  }
  cVar1 = FUN_00424e76(uVar3);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_node_prev_is_valid(rval)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x145);
  }
  cVar1 = FUN_00424e3c(uVar3);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_node_next_is_valid(rval)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x146);
  }
  return uVar3;
}
