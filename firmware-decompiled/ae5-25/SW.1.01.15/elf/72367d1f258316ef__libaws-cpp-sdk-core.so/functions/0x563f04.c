// 功能：弹出链表头节点：断言非空且有效，取首节点、从链表摘除并断言其双向链接已清零，再校验链表有效并返回该节点。
// 名称：FUN_00563f04
// 地址：0x563f04
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * FUN_00563f04(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;

  iVar2 = FUN_0056372c(param_1);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!aws_linked_list_empty(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x14e);
  }
  cVar1 = FUN_00563770(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x14f);
  }
  piVar3 = (int *)FUN_00563e0c(param_1);
  FUN_00563c94(piVar3);
  if ((*piVar3 != 0) || (piVar3[1] != 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("front->next == ((void *)0) && front->prev == ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x152);
  }
  cVar1 = FUN_00563770(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x153);
  }
  return piVar3;
}
