// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：FUN_0045fb5c
// 地址：0x45fb5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * FUN_0045fb5c(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;

  iVar2 = FUN_0045f62c(param_1);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!aws_linked_list_empty(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x14e);
  }
  cVar1 = FUN_0045f670(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x14f);
  }
  piVar3 = (int *)FUN_0045fa64(param_1);
  FUN_0045f8ec(piVar3);
  if ((*piVar3 != 0) || (piVar3[1] != 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("front->next == ((void *)0) && front->prev == ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x152);
  }
  cVar1 = FUN_0045f670(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x153);
  }
  return piVar3;
}
