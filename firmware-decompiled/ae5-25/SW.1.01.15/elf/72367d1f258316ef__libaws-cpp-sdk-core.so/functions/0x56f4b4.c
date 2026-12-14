// 功能：从链表头部弹出节点：断言非空并校验链表，取出首节点、调用 FUN_0056f244 解除链接，检查节点已清零并再次校验链表，返回被弹出的节点指针。
// 名称：FUN_0056f4b4
// 地址：0x56f4b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * FUN_0056f4b4(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;

  iVar2 = FUN_0056ed9c(param_1);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!aws_linked_list_empty(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x14e);
  }
  cVar1 = FUN_0056ede0(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x14f);
  }
  piVar3 = (int *)FUN_0056f3bc(param_1);
  FUN_0056f244(piVar3);
  if ((*piVar3 != 0) || (piVar3[1] != 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("front->next == ((void *)0) && front->prev == ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x152);
  }
  cVar1 = FUN_0056ede0(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x153);
  }
  return piVar3;
}
