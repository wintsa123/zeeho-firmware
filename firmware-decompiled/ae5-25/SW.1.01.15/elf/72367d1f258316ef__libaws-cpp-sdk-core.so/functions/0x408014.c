// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：FUN_00408014
// 地址：0x408014
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * FUN_00408014(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;

  iVar2 = FUN_00407ae4(param_1);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!aws_linked_list_empty(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x129);
  }
  cVar1 = FUN_00407b28(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x12a);
  }
  piVar3 = (int *)FUN_00407f1c(param_1);
  FUN_00407da4(piVar3);
  if ((*piVar3 != 0) || (piVar3[1] != 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("back->next == ((void *)0) && back->prev == ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x12d);
  }
  cVar1 = FUN_00407b28(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x12e);
  }
  return piVar3;
}
